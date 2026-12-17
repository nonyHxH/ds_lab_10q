#include <stdio.h>
#include <ctype.h>
#define max 100

char stack[max];
int top=-1;

void push(char c){
  top++;
  stack[top]=c;
}

char pop(){
  return stack[top--];

}

char peek(){
  return stack[top];
}

int pr(char c){
  if(c=='^'){
    return 3;
  }

  if(c=='/'||c=='*'){
    return 2;
  }
  if(c=='+'||c=='-'){
    return 1;
  }

  return 0;
}

int main(){
  char infix[max], postfix[max];
  char c;
  int i=0,j=0;

  printf("Enter infix expression: ");
  scanf("%s", infix);

  while(infix[i]!='\0'){

    c=infix[i];

    if(isalnum(c)){
      postfix[j]=c;
      j++;
    }

    else if(c=='('){
      push(c);
    }

    else if(c==')'){
      while(top!=-1 && peek()!='('){
        postfix[j++] = pop();
      }
      pop();
    }

    else{
      while(top!=-1 && peek()!='(' && pr(peek())>pr(c)){
        postfix[j++]=pop();
      }
      push(c);
    }

    i++;
  }

  while(top!=-1){
    postfix[j++]=pop();
  }

  postfix[j]='\0';
  printf("Postfix expression: %s\n",postfix);

  return 0;
}
