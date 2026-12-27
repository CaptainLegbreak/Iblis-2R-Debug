// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1404AE240;
struct Object_1409E96E0;
struct Object_1409E97B0;
struct ROOM;
struct UNIT;
struct Object_1404AE240
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_0000000140611CB0(int, UNIT*, void*, int);   // 0x0000000140611CB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9280(D2DynamicPathStrc*);   // 0x00000001409E9280
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E96E0(Object_1409E96E0*);   // 0x00000001409E96E0
bool sub_00000001409E97B0(Object_1409E97B0*);   // 0x00000001409E97B0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0

// 0x00000001404AE240
int sub_00000001404AE240(UNIT* pArg1, UNIT* pArg2, unsigned char nArg3, int nArg4, int nArg5)
{
    unsigned int nLocal1 = UnitGetGameX(pArg1);
    unsigned int nLocal2 = UnitGetGameY(pArg1);
    unsigned int nLocal3 = UnitGetGameX(pArg2);
    unsigned int nLocal4 = UnitGetGameY(pArg2);
    int nLocal5 = 0;
    int nLocal6 = nLocal5;
    if (nLocal3 > nLocal1)
        nLocal6 = -1;
    if (nLocal3 < nLocal1)
        nLocal6 = 1;
    if (nLocal4 > nLocal2)
        nLocal5 = -1;
    if (nLocal4 < nLocal2)
        nLocal5 = 1;
    D2DynamicPathStrc* pLocal7 = sub_00000001409F41F0(pArg1);
    int nLocal8 = sub_00000001409E9280((D2DynamicPathStrc*)pLocal7);
    ROOM* pLocal9 = UnitGetRoom(pArg1);
    if ((unsigned short)sub_0000000140A355A0(pLocal9, nLocal1 + nLocal6, nLocal2 + nLocal5, 1, nLocal8))
        return 0;
    nLocal1 += nLocal6 * nArg3;
    nLocal2 += nLocal5 * nArg3;
    Object_1404AE240 tLocal10;
    tLocal10.n00 = nLocal1;
    tLocal10.n08 = nLocal2;
    tLocal10.p10 = nullptr;
    tLocal10.n18 = sub_00000001409E96E0((Object_1409E96E0*)pLocal7);
    tLocal10.n20 = nArg5;
    tLocal10.n28 = sub_00000001409E97B0((Object_1409E97B0*)pLocal7);
    sub_0000000140611CB0(nArg4, pArg1, &tLocal10, 0);
    return 1;
}
