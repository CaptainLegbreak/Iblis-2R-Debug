// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140704A20;
struct UNIT;
struct Object_140704A20
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x3];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    int n40;                                // 0x40
};

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
bool sub_0000000140AF4BF0(void*, void*, int, int, void*, void*);   // 0x0000000140AF4BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140704A20
unsigned char sub_0000000140704A20(UNIT* pArg1, Object_140704A20* pArg2)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (pLocal1)
        return sub_0000000140AF4BF0(pArg1, pLocal1, pArg2->n20, pArg2->n40, &pArg2->n2C, &pArg2->n30);
    return 0;
}
