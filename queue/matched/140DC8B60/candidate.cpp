// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2GameStrc;
struct Object_140DC8B60;
struct Object_140DC8B60_1;
struct Object_140DC8B60_2;
struct UNIT;
#pragma pack(push, 1)
struct Object_140DC8B60_2
{
    char _unk0x00[0x9F];
    int n9F;                                // 0x9F
    int nA3;                                // 0xA3
    unsigned short nA7;                     // 0xA7
    short nA9;                              // 0xA9
    int nAB;                                // 0xAB
};
#pragma pack(pop)
struct Object_140DC8B60_1
{
    char _unk0x00[0x14C];
    unsigned short n14C;                    // 0x14C
};
struct Object_140DC8B60
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    char _unk0x06[0x2];
    int n08;                                // 0x08
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
void* sub_0000000140D772D0(void*, int);   // 0x0000000140D772D0
// iblis: differs the class name of a placeholder constructor is not the function's name
UNIT* sub_0000000140D78200(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D78200

// 0x0000000140DC8B60
void sub_0000000140DC8B60(D2GameStrc* pArg1, UNIT* pArg2, Object_140DC8B60_2* pArg3)
{
    UNIT* pLocal1 = sub_0000000140D78200(pArg1, pArg2, 7, 1);
    if (!pLocal1)
        return;
    Object_140DC8B60* pLocal2 = (Object_140DC8B60*)sub_0000000140D772D0(pArg2, UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 622));
    int nLocal3 = StatsGetCurrentStat(pLocal1, 12, 0);
    int nLocal4 = pLocal2->n08;
    int nLocal5;
    if (Byte(pArg1->nDataSet) != Byte(1))
        nLocal5 = 1;
    else
        nLocal5 = 0;
    unsigned char nLocal6 = pArg1->nDataSet;
    Object_140DC8B60_1* pLocal7 = (Object_140DC8B60_1*)sub_0000000140A8CB10(nLocal6, nLocal5, nLocal4, nLocal3);
    if (!pLocal7)
        return;
    pArg3->nA3 = pLocal2->n00;
    pArg3->nA7 = pLocal2->n04;
    pArg3->nA9 = (short)pLocal2->n08;
    pArg3->nAB = StatsGetCurrentStat(pLocal1, 13, 0);
    pArg3->n9F = 0;
    pArg3->nA7 = (unsigned short)(pArg3->nA7 - pLocal7->n14C);
    if (UnitIsDead(pLocal1))
        pArg3->n9F |= 0x10000;
}
