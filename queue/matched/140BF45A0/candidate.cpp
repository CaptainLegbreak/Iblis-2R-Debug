// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140BF45A0;
struct Object_140BF45A0_1;
struct Object_140BF45A0_2;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140BF45A0_2
{
    ROOM* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_140BF45A0* p10;                  // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140BF45A0_1
{
    void* _unk0x00[3];
};
struct Object_140BF45A0
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[3];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
    void* _unk0x30[5];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014048CC30(void*);   // 0x000000014048CC30
// iblis: differs the pointer types here are ours, and the code is the same
void sub_000000014048CD00(void*);   // 0x000000014048CD00
void* sub_000000014059BAA0(void*, void*);   // 0x000000014059BAA0
// iblis: differs the pointer types here are ours, and the code is the same
bool sub_000000014068AC30(void*);   // 0x000000014068AC30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140AE6180(unsigned char, void*);   // 0x0000000140AE6180
// iblis: differs the pointer types here are ours, and the code is the same
int sub_0000000140BFC4D0(unsigned char, void*, void*);   // 0x0000000140BFC4D0
// iblis: differs the pointer types here are ours, and the code is the same

// 0x0000000140BF45A0
void* sub_0000000140BF45A0(D2GameStrc* pArg1, void* hUnit, UNIT* hTarget, int nArg4, int nSkillLevel)
{
#line 5252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit && nSkillLevel > 0);
    if (!hUnit || nSkillLevel <= 0)
        return nullptr;
#line 5257 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hTarget);
    if (!hTarget)
        return nullptr;
    int nLocal1 = 10;
    int nLocal2 = UnitGetGameX(hTarget);
    int nLocal3 = UnitGetGameY(hTarget);
    Object_140BF45A0 tLocal4 = {};
    tLocal4.n00 = 0x1002;
    tLocal4.n20 = nLocal2;
    tLocal4.n24 = nLocal3;
    tLocal4.n28 = nLocal1;
    Object_140BF45A0_1 tLocal5;
    sub_000000014048CC30(&tLocal5);
    Object_140BF45A0_2 tLocal6 = {};
    tLocal6.p00 = UnitGetRoom(hTarget);
    tLocal6.p08 = (void*)sub_0000000140BFC4D0;
    tLocal6.p10 = &tLocal4;
    tLocal6.n18 = 0;
    tLocal6.n1C = nLocal2;
    tLocal6.n20 = nLocal3;
    tLocal6.n24 = nLocal1;
    sub_0000000140AE6180(pArg1->gameVersion, &tLocal5);
    void* pLocal7 = nullptr;
    if (!sub_000000014068AC30(&tLocal5))
        pLocal7 = *(void**)sub_000000014059BAA0(&tLocal5, nullptr);
    void* pLocal8 = pLocal7;
    sub_000000014048CD00(&tLocal5);
    return pLocal8;
}
