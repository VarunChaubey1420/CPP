#include <stdio.h>
#include <windows.h>

DWORD WINAPI threadFunction(LPVOID arg){
    printf("Thread Created\n");
    printf("Thread is Running\n");
    printf("Thread Terminated\n");
    return 0;
}

int main(){
    HANDLE thread;
    printf("Main Thread Started\n");
    thread = CreateThread(
        NULL,
        0,
        threadFunction,
        NULL,
        0,
        NULL
    );
    if (thread == NULL)
    {
        printf("Thread Creation Failed\n");
        return 1;
    }
    WaitForSingleObject(thread, INFINITE);
    CloseHandle(thread);
    printf("Main Thread Terminated\n");
    return 0;
}