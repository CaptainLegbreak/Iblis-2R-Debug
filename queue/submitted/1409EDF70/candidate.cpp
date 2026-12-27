// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1409EDF70_1;
struct ROOM;
struct Object_1409EDF70_1
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct D2DynamicPathStrc
{
    char _unk0x00[0x20];
    ROOM* p20;                              // 0x20
    char _unk0x28[0xC];
    int n34;                                // 0x34
    char _unk0x38[0x10];
    int n48;                                // 0x48
    char _unk0x4C[0x7C];
    unsigned char nC8;                      // 0xC8
};

int DungeonTestRoomGame(ROOM*, int, int);   // 0x000000014090DEA0

// 0x00000001409EDF70
void sub_00000001409EDF70(D2DynamicPathStrc* pArg1)
{
    pArg1->n48 &= -2;
    ROOM* pLocal1 = pArg1->p20;
    Object_1409EDF70_1* pLocal2 = (Object_1409EDF70_1*)(&pArg1->nC8);
    for (int nLocal3 = 0; nLocal3 < pArg1->n34; ++nLocal3)
    {
        if (!DungeonTestRoomGame(pLocal1, pLocal2[nLocal3].n00, pLocal2[nLocal3].n02))
        {
            pArg1->n48 |= 1;
            break;
        }
    }
}
