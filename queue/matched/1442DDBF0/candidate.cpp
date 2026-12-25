// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442DDBF0)(void*, int, int, int, void*, int);
struct Object_1442DDBF0;
struct Object_1442DDBF0
{
    char _unk0x00[0x10];
    unsigned char* p10;                     // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0xC];
    short n30;                              // 0x30
    short n32;                              // 0x32
};

// 0x00000001442DDBF0
void sub_00000001442DDBF0(Object_1442DDBF0* pArg1, int nArg2, long long nArg3, int nArg4, Fn_1442DDBF0 pArg5)
{
    unsigned char* pLocal1 = pArg1->p10;
    unsigned char* pLocal2 = (unsigned char*)(nArg3 + (long long)pArg1->n20 + (long long)((pArg1->n30 >> 3) * nArg4) + (long long)(pArg1->n32 >> 3));
    if (pArg1->n30 & 7 || pArg1->n32 & 7)
    {
        pArg5(pLocal2, nArg4, pArg1->n32 & 7, pArg1->n30 & 7, pLocal1, nArg2);
        return;
    }
    for (int nLocal3 = 0; nLocal3 < 4; ++nLocal3)
    {
        pLocal1[0] = pLocal2[0];
        pLocal1[1] = pLocal2[1];
        pLocal1[2] = pLocal2[2];
        pLocal1[3] = pLocal2[3];
        pLocal1 = (unsigned char*)((long long)pLocal1 + (long long)nArg2);
        pLocal2 = (unsigned char*)((long long)pLocal2 + (long long)nArg4);
    }
}
