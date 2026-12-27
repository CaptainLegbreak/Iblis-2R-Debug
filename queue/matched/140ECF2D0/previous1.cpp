// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140ECF2D0;
struct Object_140ECF2D0_1;
struct Object_140ECF2D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    int n34;                            // 0x34
};
struct Object_140ECF2D0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
int sub_00000001409D30D0(void*);   // 0x00000001409D30D0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0

// 0x0000000140ECF2D0
int sub_0000000140ECF2D0(Object_140ECF2D0_1* pArg1, void* pArg2, void* pArg3, Object_140ECF2D0* pArg4)
{
    if (pArg2 == pArg3)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg3) != 1)
    {
        return 0;
    }
    if (!sub_00000001409F46F0(pArg3))
    {
        return 0;
    }
    if (sub_00000001409D30D0(pArg3))
    {
        return 0;
    }
    if (!pArg4->n28 && AIGENERAL_GetMinionOwner(pArg3) != pArg2)
    {
        return 0;
    }
    unsigned int nLocal1 = sub_00000001403A8EA0((UNIT*)pArg3);
    unsigned char nLocal2 = pArg1->n106;
    switch (sub_00000001403A8E10(nLocal2, nLocal1))
    {
    case 141:
        break;
    case 396:
        if (pArg4->n28 == 1)
        {
            return 0;
        }
        break;
    default:
        return 0;
    }
    if (sub_00000001409136A0((UNIT*)pArg3))
    {
        return 0;
    }
    if (pArg4->n28 < 3 && MonsterUniqueTestFlag((UNIT*)pArg3, 12))
    {
        return 0;
    }
    int nLocal3 = sub_0000000140CC37F0(pArg2, pArg3);
    if (nLocal3 > pArg4->n20)
    {
        return 0;
    }
    if (UnitGetMode((UNIT const*)pArg3) != 12)
    {
        ++pArg4->n34;
        if (nLocal3 < pArg4->n1C)
        {
            pArg4->p08 = pArg3;
            pArg4->n1C = nLocal3;
        }
        return 0;
    }
    if (nLocal3 < pArg4->n18)
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal3;
    }
    return 0;
}
