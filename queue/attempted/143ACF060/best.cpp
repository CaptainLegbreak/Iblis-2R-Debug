// Tries to enter the critical section at the start of the object.

extern "C" __declspec(dllimport) int __stdcall TryEnterCriticalSection(void* pCriticalSection);

// 0x0000000143ACF060
bool sub_0000000143ACF060(void* pCriticalSection)
{
    return TryEnterCriticalSection(pCriticalSection) != 0;
}
