// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);


// 0x0000000143795500
void LockRead(void* pArg1)
{
    void* pLocal1 = pArg1;
    EnterCriticalSection(pLocal1);
}
