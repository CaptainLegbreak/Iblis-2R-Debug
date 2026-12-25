// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436989E0;
struct Object_1436989E0_1;
struct Object_1436989E0_1
{
    char _unk0x00[0x80];
    Object_1436989E0* ap80[1];              // 0x80
    char _unk0x88[0x188];
    int an210[1];                           // 0x210
};
struct Object_1436989E0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x20];
    Object_1436989E0* p28;                  // 0x28
};

// 0x00000001436989E0
void* sub_00000001436989E0(Object_1436989E0_1* pArg1, int nArg2, unsigned char nArg3)
{
    Object_1436989E0* pLocal1 = pArg1->ap80[nArg2];
    if (pLocal1 && nArg3)
        pLocal1 = pLocal1->p28;
    while (pLocal1 && pLocal1->n04 != pArg1->an210[nArg2])
    {
        pLocal1 = pLocal1->p28;
    }
    pArg1->ap80[nArg2] = pLocal1;
    return pLocal1;
}
