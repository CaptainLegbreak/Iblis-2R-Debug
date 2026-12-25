// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1404A2B40;
struct UNIT;
struct Object_1404A2B40
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
};

int sub_00000001404A1AD0(int, void*, void*, int);   // 0x00000001404A1AD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001404A2B40
void sub_00000001404A2B40(void* pArg1, int nArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    Object_1404A2B40 tLocal1;
    memset(&tLocal1, 0, 56);
    if (pArg3)
    {
        tLocal1.n00 = UnitGetType(pArg3);
        tLocal1.n08 = UNITS_GetUnitId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xE00);
        int nLocal2 = nArg2 == 3 ? 24 : 0;
        sub_00000001404A1AD0(nLocal2, pArg1, &tLocal1, 0);
        return;
    }
    tLocal1.n00 = nArg4;
    tLocal1.n08 = nArg5;
    int nLocal3 = nArg2 == 3 ? 23 : 1;
    sub_00000001404A1AD0(nLocal3, pArg1, &tLocal1, 0);
}
