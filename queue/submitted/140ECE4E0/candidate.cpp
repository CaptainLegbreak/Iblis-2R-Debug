// iblis: lang:c
#include <stdbool.h>
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_140ECE4E0 Object_140ECE4E0;
typedef struct Object_140ECE4E0_1 Object_140ECE4E0_1;
typedef struct UNIT UNIT;
struct Object_140ECE4E0_1
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x10];
    int n34;                                // 0x34
};
struct Object_140ECE4E0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int sub_00000001409D2F20(void*);   // 0x00000001409D2F20
int sub_00000001409D2F70(void*);   // 0x00000001409D2F70
int sub_00000001409D30D0(void*);   // 0x00000001409D30D0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0

// 0x0000000140ECE4E0
int sub_0000000140ECE4E0(Object_140ECE4E0* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECE4E0_1* pArg4)
{
    int nLocal1;
    int nLocal2;
    int nLocal3;
    unsigned char nLocal4;
    if (pArg2 == pArg3)
        return 0;
    if (UnitGetType(pArg3) != 1)
        return 0;
    nLocal1 = sub_00000001403A8EA0(pArg3);
    nLocal4 = pArg1->n106;
    nLocal3 = sub_00000001403A8E10(nLocal4, nLocal1);
    if (nLocal3 != 19 && nLocal3 != 58)
    {
    }
    else
        goto Label9;
    return 0;
Label9:
    if (StatsGetAlignment(pArg3))
        return 0;
    if (!sub_00000001409F46F0(pArg3))
        return 0;
    if (sub_00000001409D30D0(pArg3))
        return 0;
    if (UNITS_GetUnitMode((UNIT const*)pArg3) != 12)
        return 0;
    if (sub_00000001409D2F70(pArg3) || sub_00000001409D2F20(pArg3))
        return 0;
    nLocal2 = sub_0000000140CC37F0(pArg2, pArg3);
    if (nLocal2 > pArg4->n20)
        return 0;
    if (MonsterUniqueTestFlag(pArg3, 12))
        return 0;
    pArg4->p00 = pArg3;
    pArg4->n18 = nLocal2;
    ++pArg4->n34;
    return 0;
}
