// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2DynamicPathStrc;
struct Object_1404A36C0;
struct UNIT;
struct Object_1404A36C0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
};

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140368220(unsigned char);   // 0x0000000140368220
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001404A1AD0(int, void*, void*, int);   // 0x00000001404A1AD0
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409E9240(D2DynamicPathStrc*);   // 0x00000001409E9240
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001404A36C0
void sub_00000001404A36C0(UNIT* pArg1)
{
    if (pArg1 != UnitGetControl(sub_0000000140367E00()))
        return;
    if (!StatsGetCurrentStat(pArg1, 10, 0))
    {
        sub_0000000140368220(1);
        Object_1404A36C0 tLocal1;
        memset(&tLocal1, 0, 56);
        D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg1);
        UNIT* pLocal3 = UnitGetEnemy(pArg1);
        if (sub_00000001409E9240((D2DynamicPathStrc*)pLocal2))
        {
            tLocal1.n00 = UnitGetType(pLocal3);
            tLocal1.n08 = UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 522);
            sub_00000001404A1AD0(0, pArg1, &tLocal1, 0);
            return;
        }
        tLocal1.n00 = sub_00000001409E9060((D2DynamicPathStrc*)pLocal2);
        tLocal1.n08 = sub_00000001409E9090((D2DynamicPathStrc*)pLocal2);
        sub_00000001404A1AD0(1, pArg1, &tLocal1, 0);
    }
}
