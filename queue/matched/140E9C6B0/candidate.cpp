// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E9C6B0;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x4];
    short n04;                              // 0x04
};
struct Object_140E9C6B0
{
    char _unk0x00[0x1A6D4];
    int n1A6D4;                             // 0x1A6D4
    int n1A6D8;                             // 0x1A6D8
    int n1A6DC;                             // 0x1A6DC
    unsigned char n1A6E0;                   // 0x1A6E0
};

void sub_0000000140E96DC0(void*);   // 0x0000000140E96DC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E9C6B0
unsigned char sub_0000000140E9C6B0(Object_140E9C6B0* pArg1, UNIT* pArg2)
{
    if (pArg1->n1A6E0)
    {
        sub_0000000140E96DC0(pArg1);
        pArg1->n1A6E0 = 0;
        return 1;
    }
    if (pArg2->n04 == 745 && pArg1->n1A6D4 != 1)
        return 0;
    if (pArg2->n04 == 747 && pArg1->n1A6DC != 1)
        return 0;
    if (pArg2->n04 == 746 && pArg1->n1A6D8 != 1)
        return 0;
    return 1;
}
