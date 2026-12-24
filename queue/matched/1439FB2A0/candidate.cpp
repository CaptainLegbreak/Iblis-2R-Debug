struct _RTL_CRITICAL_SECTION;

extern "C" __declspec(dllimport) int __stdcall InitializeCriticalSectionEx(_RTL_CRITICAL_SECTION* lpCriticalSection, unsigned long dwSpinCount, unsigned long Flags);

// 0x00000001439FB2A0
int sub_00000001439FB2A0(_RTL_CRITICAL_SECTION* pCriticalSection)
{
    return InitializeCriticalSectionEx(pCriticalSection, 4000, 0);
}
