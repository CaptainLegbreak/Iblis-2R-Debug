// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405E8120;
struct UNIT;
struct Object_1405E8120
{
    char _unk0x00[0x1910];
    int n1910;                              // 0x1910
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
bool sub_00000001405EB4B0(UNIT*, UNIT*, int);   // 0x00000001405EB4B0
int sub_00000001409D83B0(int, int, void*, int);   // 0x00000001409D83B0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x00000001405E8120
unsigned char sub_00000001405E8120(Object_1405E8120* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetGameY(pArg3);
    int nLocal2 = UnitGetGameX(pArg3);
    if (sub_00000001409D83B0(nLocal2, nLocal1, pArg2, 1))
        return sub_00000001405EB4B0(pArg2, pArg3, pArg1->n1910);
    return 0;
}
