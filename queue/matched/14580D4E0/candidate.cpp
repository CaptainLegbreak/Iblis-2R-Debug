// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall setsockopt(void*, int, int, void*, int);

void sub_00000001457C6840(void*);   // 0x00000001457C6840

// 0x000000014580D4E0
int sub_000000014580D4E0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = pArg1;
    if (false)
    {
        sub_00000001457C6840(&pLocal1);
    }
    int nLocal2 = 1;
    if (setsockopt(pArg2, 0xFFFF, 4, &nLocal2, 4) == -1)
    {
        return 1;
    }
    return 0;
}
