// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AiControlStrc;
struct UNIT;
struct Object_140EDF6A0;
struct Object_140EDF6A0_1;
struct Object_140EDF6A0_2;
struct Object_140EDF6A0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140EDF6A0_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_140EDF6A0_2
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};

int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int sub_0000000140910CB0(void*, void*);   // 0x0000000140910CB0
int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
UNIT* SUNIT_GetOwner(void*, void*);   // 0x0000000140C99D50
int sub_0000000140CC37F0(UNIT*, UNIT*);   // 0x0000000140CC37F0

// 0x0000000140EDF6A0
void* sub_0000000140EDF6A0(Object_140EDF6A0* pArg1, void* pArg2, void* pArg3, Object_140EDF6A0_2* pArg4)
{
    if (pArg2 == pArg3)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg3) != 1)
    {
        return 0;
    }
    if (MONSTERS_IsDead((UNIT*)pArg3))
    {
        return 0;
    }
    if (sub_00000001403A8EA0((UNIT*)pArg3) != sub_0000000140ADECE0(pArg1->n106, 492))
    {
        return 0;
    }
    if (!sub_0000000140910CB0(pArg2, pArg3))
    {
        return 0;
    }
    if (sub_00000001409136A0((UNIT*)pArg3))
    {
        return 0;
    }
    if (SUNIT_GetOwner(pArg1, pArg2))
    {
        return 0;
    }
    Object_140EDF6A0_1* pLocal1 = (Object_140EDF6A0_1*)CMNACCESS_GetMonsterUnk30((UNIT*)pArg3);
    if (pLocal1->n44 != -1)
    {
        return 0;
    }
    if (sub_0000000140CC37F0((UNIT*)pArg2, (UNIT*)pArg3) > pArg4->n20)
    {
        return 0;
    }
    return pArg3;
}
