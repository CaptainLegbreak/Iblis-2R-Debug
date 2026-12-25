// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall setsockopt(void*, int, int, void*, int);

void sub_0000000140DFE360(void*);   // 0x0000000140DFE360

// 0x0000000142A2C1A0
bool sub_0000000142A2C1A0(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = 4;
    int nLocal2 = setsockopt(pArg1, 0xFFFF, 0x1002, &nArg3, nLocal1);
    int nLocal3 = setsockopt(pArg1, 0xFFFF, 0x1001, &nArg2, nLocal1);
    if (false)
    {
        sub_0000000140DFE360(&nLocal2);
    }
    if (false)
    {
        sub_0000000140DFE360(&nLocal3);
    }
    return nLocal2 != -1 && nLocal3 != -1;
}
