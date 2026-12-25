// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442DE620)(void*, int, int, int, void*, int);
struct Object_1442DE620;
struct Object_1442DE620
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0xC];
    short n30;                              // 0x30
    short n32;                              // 0x32
};

// 0x00000001442DE620
void sub_00000001442DE620(Object_1442DE620* pArg1, unsigned char* pArg2, int nArg3, long long nArg4, int nArg5, Fn_1442DE620 pArg6)
{
    unsigned char* pLocal1 = (unsigned char*)(nArg4 + (long long)pArg1->n20 + (long long)((pArg1->n30 >> 3) * nArg5) + (long long)(pArg1->n32 >> 3));
    if (pArg1->n30 & 7 || pArg1->n32 & 7)
    {
        pArg6(pLocal1, nArg5, pArg1->n32 & 7, pArg1->n30 & 7, pArg2, nArg3);
        return;
    }
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
    {
        pArg2[0] = pLocal1[0];
        pArg2[1] = pLocal1[1];
        pArg2[2] = pLocal1[2];
        pArg2[3] = pLocal1[3];
        pArg2 = (unsigned char*)((long long)pArg2 + (long long)nArg3);
        pLocal1 = (unsigned char*)((long long)pLocal1 + (long long)nArg5);
    }
}
