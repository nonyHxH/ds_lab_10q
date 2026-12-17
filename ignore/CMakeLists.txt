cmake_minimum_required(VERSION 4.1)
project(ds_practise C)

set(CMAKE_C_STANDARD 23)

add_executable(main main.c)
add_executable(circular_queue circular_queue.c
        stacks.c)
add_executable(deque deque.c
        6.1_sll.c
)
add_executable(pract pract.c)
add_executable(6.1_sll 6.1_sll.c
        stakcs_ll.c
        lin_q.c
        priority_q.c
        circ_q.c
        queue_ll.c
        bst.c
        bfs.c
        dfs.c
        hashing.c
        dll.c
        arrays.c
)
add_executable(stacks stacks.c)
add_executable(stacks_ll stakcs_ll.c)
add_executable(lin_q lin_q.c)
add_executable(priority_q priority_q.c)
add_executable(circ_q circ_q.c)
add_executable(queue_ll queue_ll.c)
add_executable(bst bst.c)
add_executable(bfs bfs.c)
add_executable(dfs dfs.c)
add_executable(hashing hashing.c)
add_executable(dll dll.c)
add_executable(arrays arrays.c)

