// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A8490;
struct Object_1409A8490_1;
struct Object_1409A8490_1
{
    char _unk0x00[0x50];
    Object_1409A8490_1* p50;                // 0x50
    char _unk0x58[0x50];
    int nA8;                                // 0xA8
};
struct Object_1409A8490
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1409A8490_1* p10;                // 0x10
    char _unk0x18[0x240];
    int* p258;                              // 0x258
};

// 0x00000001409A8490
void sub_00000001409A8490(Object_1409A8490* pArg1)
{
    if (pArg1->n08 != 0 && pArg1->p258)
    {
        Object_1409A8490_1* pLocal1 = pArg1->p10;
        int nLocal2 = 0;
        while (pLocal1)
        {
            int nLocal3 = pArg1->p258[nLocal2];
            ++nLocal2;
            if (nLocal3 != 0)
                pLocal1->nA8 |= 1;
            pLocal1 = pLocal1->p50;
        }
    }
}
