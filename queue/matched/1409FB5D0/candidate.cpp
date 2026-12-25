// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409FB5D0;
struct Object_1409FB5D0_1;
struct Object_1409FB5D0_1
{
    char _unk0x00[0x98];
    int an98[1];                            // 0x98
};
struct Object_1409FB5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    unsigned int n0C;                       // 0x0C
    Object_1409FB5D0_1** p10;               // 0x10
    char _unk0x18[0x44];
    int n5C;                                // 0x5C
    char _unk0x60[0x4];
    int n64;                                // 0x64
};

// 0x00000001409FB5D0
void sub_00000001409FB5D0(Object_1409FB5D0* pArg1, int* pArg2, int* pArg3)
{
    if (!pArg1)
    {
        *pArg2 = 0;
        *pArg3 = 0;
        return;
    }
    Object_1409FB5D0* pLocal1 = pArg1;
    if (pLocal1->n00 == 2)
    {
        *pArg2 = pLocal1->n5C;
        *pArg3 = (*pLocal1->p10)->an98[(unsigned long long)pLocal1->n0C];
        return;
    }
    *pArg2 = pLocal1->n5C;
    *pArg3 = pLocal1->n64;
}
