// Stores the system time in milliseconds (timeGetTime) through the pointer and returns 0.

extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime();

// 0x000000014409F820
int sub_000000014409F820(unsigned int* pTime)
{
    *pTime = timeGetTime();
    return 0;
}
