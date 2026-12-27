// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct ROOM;
struct UNIT;
struct Object_14072FA10;
struct Object_14072FA10
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
};

int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the object is seen here through a placeholder type of this unit
void UNITSND_PlayPlayerSpeech(void*, unsigned short);   // 0x00000001404B17B0
void sub_0000000140707A60(UNIT*);   // 0x0000000140707A60
int sub_00000001407317A0(void*, void*);   // 0x00000001407317A0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int SKILLS_CheckIfCanLeapTo(UNIT*, UNIT*, int*, int*, unsigned char);   // 0x00000001409D9520
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409E8D60(D2DynamicPathStrc*);   // 0x00000001409E8D60
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F6A00(void*, void*);   // 0x00000001409F6A00
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_0000000140A35960(void*, unsigned short, unsigned short, unsigned short*, unsigned short*, int, int);   // 0x0000000140A35960
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0

// one object in the frame
struct Group_14072FA10_12
{
    unsigned short nLocal12;
    unsigned short nLocal13;
};

// 0x000000014072FA10
int sub_000000014072FA10(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = sub_00000001409D4A80(pArg1, nArg2, 0);
    if (!pLocal1)
    {
        return 0;
    }
    if (pArg1 == sub_000000014039CEC0(sub_0000000140367E00()) && sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 0x409) == nArg2)
    {
        int nLocal2 = SKILLS_GetFlags((D2SkillStrc*)pLocal1);
        if (nLocal2 & 1)
        {
            return 0;
        }
    }
    void* pLocal3 = UnitGetEnemy((UNIT*)pArg1);
    int nLocal4 = 0;
    int nLocal5 = 0;
    if (!SKILLS_CheckIfCanLeapTo((UNIT*)pArg1, (UNIT*)pLocal3, &nLocal4, &nLocal5, 0))
    {
        int nLocal6 = sub_00000001409F6A00(pArg1, pLocal3);
        if (pLocal3 && sub_00000001409FDE50((UNIT*)pArg1, (UNIT*)pLocal3, nLocal6, 0))
        {
            return sub_00000001407317A0(pArg1, pLocal3);
        }
        if (UnitGetType((UNIT*)pArg1) != 1)
        {
            UNITSND_PlayPlayerSpeech(pArg1, 20);
        }
        return 0;
    }
    void* pLocal7 = UnitGetRoom((UNIT*)pArg1);
    if (!pLocal7)
    {
        return 0;
    }
    void* pLocal8 = sub_00000001409F41F0((UNIT*)pArg1);
    unsigned short nLocal9 = *(unsigned short*)((char*)&nLocal4 + 0);
    unsigned short nLocal10 = *(unsigned short*)((char*)&nLocal5 + 0);
    int nLocal11 = sub_00000001409E9F90((UNIT*)pArg1);
    Group_14072FA10_12 tGroup12;
    tGroup12.nLocal12 = (unsigned short)UnitGetGameY((UNIT*)pArg1);
    tGroup12.nLocal13 = (unsigned short)UnitGetGameX((UNIT*)pArg1);
    void* pLocal14 = sub_00000001409E8D60((D2DynamicPathStrc*)pLocal8);
    if (!sub_0000000140A35960(pLocal14, tGroup12.nLocal13, tGroup12.nLocal12, &nLocal9, &nLocal10, nLocal11, 0))
    {
        return 0;
    }
    int nLocal15 = sub_00000001409E9F90((UNIT*)pArg1);
    sub_0000000140A364D0(pLocal7, nLocal4, nLocal5, nLocal15, 128);
    Object_14072FA10* pLocal16 = (Object_14072FA10*)pLocal1;
    pLocal16->n34 = 0;
    pLocal16->n24 = nLocal4;
    pLocal16->n28 = nLocal5;
    if (pLocal3)
    {
        pLocal16->n2C = UnitGetType((UNIT*)pLocal3);
        pLocal16->n30 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 0x449);
    }
    else
    {
        pLocal16->n2C = 6;
    }
    sub_00000001409D5F20((D2SkillStrc*)pLocal1, 0x1080);
    sub_0000000140707A60((UNIT*)pArg1);
    return 1;
}
