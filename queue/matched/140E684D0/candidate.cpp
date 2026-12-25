// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2CurseStrc;
struct Object_140ADBD30;
struct Object_140E684D0;
struct UNIT;
struct Object_140E684D0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2CurseStrc
{
    void* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* _unk0x28[2];
};

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int sub_0000000140914E60(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E60
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
unsigned int MonsterIsHireable(UNIT*);   // 0x0000000140ADCFD0
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0

// 0x0000000140E684D0
int sub_0000000140E684D0(Object_140E684D0* pArg1, int nArg2, void* pArg3, UNIT* pArg4, void* pArg5, int nArg6)
{
    if (!pArg3 || !pArg4)
        return 0;
    int nLocal1 = sub_0000000140912590(pArg3, (unsigned int)nArg6 >> 16 & 0xFFFF, (unsigned short)(nArg6 & 0xFFFF));
    if (nLocal1 == 0)
        return 0;
    if (!UnitGetType(pArg4))
        nLocal1 = nLocal1 < 50 ? nLocal1 : 50;
    else if (UnitGetType(pArg4) == 1)
    {
        if (MonsterUniqueTestFlag(pArg4, 12))
            nLocal1 = nLocal1 < 50 ? nLocal1 : 50;
        else if (sub_0000000140ADBD30(nullptr, pArg4))
            nLocal1 = nLocal1 < 50 ? nLocal1 : 50;
        else if (MonsterIsHireable(pArg4))
            nLocal1 = nLocal1 < 50 ? nLocal1 : 50;
        else if (MonsterUniqueTestFlag(pArg4, 2))
            nLocal1 = nLocal1 < 75 ? nLocal1 : 75;
        else
            nLocal1 = nLocal1 < 90 ? nLocal1 : 90;
    }
    else
        return 0;
    D2CurseStrc tLocal2;
    memset(&tLocal2, 0, 48);
    tLocal2.p00 = pArg3;
    tLocal2.p08 = pArg4;
    tLocal2.n10 = 0;
    tLocal2.n14 = 1;
    tLocal2.n18 = 750;
    tLocal2.n1C = 67;
    tLocal2.n20 = -nLocal1;
    tLocal2.n24 = 24;
    void* pLocal3 = sub_0000000140BF07A0(&tLocal2);
    if (!pLocal3)
        return 0;
    sub_0000000140914E60(pArg1->n106, pLocal3, 68, -nLocal1, 0);
    sub_0000000140914E60(pArg1->n106, pLocal3, 69, -nLocal1, 0);
    UnitUpdateAnimRateAndVel(pArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 0x7B5);
    return 1;
}
