so, I'm learning threads in c 

This repo is for that :)

### Notes

[A really good Medium Article I found on threads](https://medium.com/@akshatarhabib/understanding-threads-in-c-c9feb5e9372a)

A thread is the smallest unit of execution within a process. Each thread runs independently but shares the same memory and resources (like variables, files, etc.) with other threads in the same process.

## Types
1. User level
* kernel doesn't know abt them
* if one is blocked - every else gets blocked
* managed by user space libraries like pthreads

2. Kernel level
* Managed by the operating system kernel.
* Each thread is treated as a separate unit of execution.
* More flexible, but switching between threads can be slower than

Threads exist within a process and share its memory space. 
Multithreading = multiple threads in the same process.
Multiprocessing = multiple separate processes.

- pthread_create() – to create a thread
- pthread_join() – to wait for a thread
- pthread_exit() – to end a thread

---

pthread_create(thread, attr, start_routine, arg)
thread --> Pointer where the thread ID will be stored.

attr --> Thread attributes (usually NULL = default).

start_routine --> Function the new thread will run.

arg --> Argument passed to that function.


pthread_create(&thread, NULL, print_hello, NULL);

means:

- store thread ID in thread

- use default attributes

- run print_hello

- pass no argument


videos
---
fork - used to create a new process
clone one process into 2 processes

benefits:
- concurrency
- isolation
    if 1 crashes, other is fine

threads:
- concurrency without isolation
