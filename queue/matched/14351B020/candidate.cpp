// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2File140B28AD0Strc;
struct D2File140B28AD0Strc
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    long long n20;                          // 0x20
};

bool sub_000000014351B370(D2File140B28AD0Strc*, long long);   // 0x000000014351B370
extern "C" __declspec(dllimport) int WriteFile(void*, void*, int, void*, void*);

// 0x000000014351B020
bool sub_000000014351B020(D2File140B28AD0Strc* pArg1, void* pArg2, long long nArg3, long long nArg4)
{
    if (!sub_000000014351B370(pArg1, nArg3))
        return false;
    while (nArg4 != 0)
    {
        int nLocal1 = (int)((unsigned long long)nArg4 < 0xFFFFFFFF ? nArg4 : 0xFFFFFFFF);
        unsigned int nLocal2;
        int nLocal3 = WriteFile(pArg1->p18, pArg2, nLocal1, &nLocal2, nullptr);
        if (nLocal3 == 0 || nLocal2 != nLocal1)
        {
            pArg1->n20 = -1;
            return false;
        }
        pArg1->n20 = nArg3 + (unsigned long long)nLocal2;
        nArg4 = nArg4 - (unsigned long long)nLocal2;
    }
    return true;
}
