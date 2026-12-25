// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141814EA0;
struct Object_1418C3E40;
struct Object_1418C3E40_1;
struct Object_141814EA0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                      // 0xF0
};

void sub_00000001418C3E40(Object_1418C3E40_1*, Object_1418C3E40*);   // 0x00000001418C3E40

// 0x0000000141814EA0
void sub_0000000141814EA0(Object_141814EA0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1;
    void* pLocal2;
    void* pLocal3;
    switch (nArg3)
    {
    case 1:
        pLocal3 = &pArg1->nB0;
        sub_00000001418C3E40((Object_1418C3E40_1*)pLocal3, (Object_1418C3E40*)pArg2);
        break;
    case 2:
        pLocal2 = &pArg1->nD0;
        sub_00000001418C3E40((Object_1418C3E40_1*)pLocal2, (Object_1418C3E40*)pArg2);
        break;
    case 3:
        pLocal1 = &pArg1->nF0;
        sub_00000001418C3E40((Object_1418C3E40_1*)pLocal1, (Object_1418C3E40*)pArg2);
    }
}
