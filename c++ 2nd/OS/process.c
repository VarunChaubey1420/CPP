#include <stdio.h>
#include <windows.h>

int main()
{
    STARTUPINFO si;
    PROCESS_INFORMATION pi;
    ZeroMemory(&si, sizeof(si));
    si.cb = sizeof(si);
    ZeroMemory(&pi, sizeof(pi));
    printf("Parent Process Started\n");
    if (CreateProcess(
        NULL,
        "notepad.exe",
        NULL,
        NULL,
        FALSE,
        0,
        NULL,
        NULL,
        &si,
        &pi
    ))
    {
        printf("Child Process Created\n");
        printf("Child Process ID: %lu\n", pi.dwProcessId);
        WaitForSingleObject(pi.hProcess, INFINITE);
        printf("Child Process Terminated\n");
        CloseHandle(pi.hProcess);
        CloseHandle(pi.hThread);
    }
    else
    {
        printf("Process Creation Failed\n");
    }
    printf("Parent Process Terminated\n");
    return 0;
}