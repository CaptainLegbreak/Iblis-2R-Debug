// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1404AE5B0;
struct Object_1409E96E0;
struct Object_1409E97B0;
struct UNIT;
struct Object_1404AE5B0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
};

void sub_0000000140611CB0(int, UNIT*, void*, int);   // 0x0000000140611CB0
int sub_00000001409E96E0(Object_1409E96E0*);   // 0x00000001409E96E0
bool sub_00000001409E97B0(Object_1409E97B0*);   // 0x00000001409E97B0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001404AE5B0
void sub_00000001404AE5B0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    Object_1404AE5B0 tLocal2 = {};
    tLocal2.n00 = nArg3;
    tLocal2.n08 = nArg4;
    tLocal2.p10 = nullptr;
    tLocal2.n18 = sub_00000001409E96E0((Object_1409E96E0*)pLocal1);
    tLocal2.n20 = nArg5;
    tLocal2.n28 = sub_00000001409E97B0((Object_1409E97B0*)pLocal1);
    sub_0000000140611CB0(nArg2, pArg1, &tLocal2, 0);
}
