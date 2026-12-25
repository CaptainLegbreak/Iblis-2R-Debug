// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140C266D0;
struct Object_140C266D0_1;
struct Object_140C266D0_2;
struct Object_140C266D0_3;
struct UNIT;
struct Object_140C266D0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x78];
    int n80;                                // 0x80
};
struct Object_140C266D0_2
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C266D0_1
{
    Object_140C266D0_2* p00;                // 0x00
    Object_140C266D0_3* p08;                // 0x08
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x4];
    int n24;                                // 0x24
};
struct Object_140C266D0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_0000000140ADBC60(UNIT*);   // 0x0000000140ADBC60
bool sub_0000000140B996E0(void*);   // 0x0000000140B996E0
int sub_0000000140C260F0(void*, void*, int);   // 0x0000000140C260F0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140C263D0(void*, void*, int);   // 0x0000000140C263D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140C266D0
int sub_0000000140C266D0(Object_140C266D0_1* pArg1, Object_140C266D0* pArg2)
{
    int nLocal1 = 0;
    if (pArg2->n08 != -1)
        nLocal1 = StatsGetCurrentStat(pArg1->p18, pArg2->n08, 0);
    nLocal1 = sub_0000000140C260F0(pArg1, pArg2, nLocal1);
    nLocal1 = sub_0000000140C263D0(pArg1, pArg2, nLocal1);
    if (pArg1->n24 == 0 && pArg2->n08 != 36 && pArg2->n08 != 37)
    {
        if (Byte(pArg1->p00->n106) != Byte(1))
            nLocal1 += pArg1->p08->n00;
        else
            nLocal1 += pArg1->p08->n04;
    }
    if (sub_0000000140B996E0(pArg1->p00))
        nLocal1 = nLocal1 > pArg1->p08->n80 ? nLocal1 : pArg1->p08->n80;
    else if (nLocal1 <= 0)
    {
        nLocal1 = nLocal1 > -100 ? nLocal1 : -100;
        return nLocal1;
    }
    if (pArg1->n24 == 0)
    {
        int nLocal2 = 75;
        if (pArg2->n0C != -1)
            nLocal2 += StatsGetCurrentStat(pArg1->p18, pArg2->n0C, 0);
        else if (pArg2->n08 == 36)
            nLocal2 = 50;
        nLocal2 = nLocal2 < 95 ? nLocal2 : 95;
        nLocal1 = (nLocal1 > -100 ? nLocal1 : -100) < nLocal2 ? nLocal1 > -100 ? nLocal1 : -100 : nLocal2;
    }
    if (pArg2->n08 == 36 && StatsGetState(pArg1->p10, 47) && sub_0000000140ADBC60(pArg1->p18))
        nLocal1 = 0;
    return nLocal1;
}
