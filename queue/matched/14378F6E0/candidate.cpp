// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) bool __stdcall TryAcquireSRWLockExclusive(void*);


// 0x000000014378F6E0
bool sub_000000014378F6E0(void* pArg1)
{
    void* pLocal1 = pArg1;
    return TryAcquireSRWLockExclusive(pLocal1) == 1;
}
