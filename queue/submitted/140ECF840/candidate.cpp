// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_140ECF840 Object_140ECF840;
typedef struct Object_140ECF840_1 Object_140ECF840_1;
typedef struct UNIT UNIT;
struct Object_140ECF840_1
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140ECF840
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int sub_0000000140910CB0(void*, void*);   // 0x0000000140910CB0
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0

// 0x0000000140ECF840
int sub_0000000140ECF840(Object_140ECF840* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECF840_1* pArg4)
{
    int nLocal1;
    int nLocal2;
    int nLocal3;
    unsigned char nLocal4;
    if (pArg3 == pArg2)
        return 0;
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (MONSTERS_IsDead(pArg3))
        return 0;
    if (!sub_00000001409F46F0(pArg3))
        return 0;
    nLocal2 = sub_00000001403A8EA0(pArg3);
    nLocal4 = pArg1->n106;
    nLocal1 = sub_00000001403A8E10(nLocal4, nLocal2);
    if (nLocal1 != 310)
    {
    }
    else
        goto Label12;
    return 0;
Label12:
    nLocal3 = sub_0000000140CC37F0(pArg2, pArg3);
    if (nLocal3 > pArg4->n20)
        return 0;
    if (!sub_0000000140910CB0(pArg2, pArg3))
        return 0;
    if (StatsGetAlignment(pArg3))
        return 0;
    if (nLocal3 < pArg4->n18)
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal3;
    }
    if (nLocal3 < pArg4->n1C && sub_00000001409F8B50(pArg3) < 40)
    {
        pArg4->p08 = pArg3;
        pArg4->n1C = nLocal3;
    }
    return 0;
}
