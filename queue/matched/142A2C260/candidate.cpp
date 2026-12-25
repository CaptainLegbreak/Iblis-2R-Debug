// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall getsockopt(void*, int, int, void*, void*);

void sub_0000000140DFE360(void*);   // 0x0000000140DFE360

// 0x0000000142A2C260
bool sub_0000000142A2C260(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 4;
    int nLocal2 = getsockopt(pArg1, 0xFFFF, 0x1002, pArg3, &nLocal1);
    int nLocal3 = getsockopt(pArg1, 0xFFFF, 0x1001, pArg2, &nLocal1);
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
