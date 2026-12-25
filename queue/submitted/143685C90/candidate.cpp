// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143685C90;
struct Object_143685C90_1;
struct Object_143685C90
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
};
struct Object_143685C90_1
{
    char _unk0x00[0x1F0];
    void* ap1F0[1];                         // 0x1F0
    char _unk0x1F8[0x80];
    Object_143685C90 at278[1];              // 0x278
};

// 0x0000000143685C90
int sub_0000000143685C90(Object_143685C90_1* pArg1, void** pArg2)
{
    Object_143685C90* pLocal1 = &pArg1->at278[0];
    if (pLocal1->n04 == 3)
    {
        pArg2[0] = pArg1->ap1F0[0];
        return 0x10000;
    }
    if (pLocal1->n04 == 2)
    {
        pArg2[0] = pArg1->ap1F0[0];
        return 1;
    }
    return 0;
}
