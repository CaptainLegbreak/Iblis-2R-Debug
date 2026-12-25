// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct Object_1407210D0;
struct UNIT;
struct Object_140899080;
struct Object_140899080_1;
struct Object_140899080
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};
struct Object_140899080_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int _unk0x10;
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
int sub_00000001404B01C0(void*, int);   // 0x00000001404B01C0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_00000001407065A0(void*, int, int, int, int, int, int*);   // 0x00000001407065A0
void sub_0000000140707A00(void*, int);   // 0x0000000140707A00
int sub_0000000140707C10(UNIT*);   // 0x0000000140707C10
void* sub_00000001407210D0(Object_1407210D0*);   // 0x00000001407210D0
void sub_0000000140721CC0(void*, void*);   // 0x0000000140721CC0
void* sub_0000000140721DF0(void*);   // 0x0000000140721DF0
int sub_0000000140899E90(unsigned char, int);   // 0x0000000140899E90
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void sub_00000001409EAAD0(void**, int, int, int);   // 0x00000001409EAAD0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_00000001409F6B20(UNIT*);   // 0x00000001409F6B20
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_00000001409FE640(UNIT*);   // 0x00000001409FE640
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x0000000140899080
int SKILLSAMA_CltDoRepeatAttack(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal2 = (void*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    void* pLocal3 = UNITS_GetUsedSkill((UNIT*)pArg1);
    if (!pLocal3)
    {
        return 0;
    }
    Object_140899080* pLocal4 = (Object_140899080*)pLocal3;
    int nLocal5 = pLocal4->n30;
    void* pLocal6 = sub_000000014039C750(nLocal5, pLocal4->n2C);
    int nLocal7 = sub_0000000140707C10((UNIT*)pArg1);
    int nLocal8 = sub_00000001409F6B20((UNIT*)pArg1);
    if (pLocal6 && !sub_00000001409FDE50((UNIT*)pArg1, (UNIT*)pLocal6, nLocal8, 0))
    {
        pLocal6 = 0;
    }
    if (!pLocal6)
    {
        pLocal6 = sub_00000001407065A0(pArg1, 0, 0, nLocal7, 0x100003, nLocal5, 0);
    }
    if (!pLocal6)
    {
        return 0;
    }
    --pLocal4->n24;
    if (pLocal4->n24 <= 0)
    {
        return 1;
    }
    pLocal6 = sub_00000001407065A0(pArg1, 0, 0, nLocal7, 0x20003, UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp", 597), 0);
    if (!pLocal6)
    {
        return 0;
    }
    int nLocal9 = UnitGetGameY((UNIT*)pLocal6);
    int nLocal10 = UnitGetGameX((UNIT*)pLocal6);
    void* pLocal11 = sub_00000001409F41F0((UNIT*)pArg1);
    sub_00000001409EAAD0((void**)pLocal11, nLocal10, nLocal9, 0);
    pLocal4->n2C = UnitGetType((UNIT*)pLocal6);
    pLocal4->n30 = UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp", 605);
    sub_0000000140707A00(pArg1, sub_0000000140899E90(nLocal1, sub_00000001409D54B0(pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp", 607)));
    Object_140899080_1 tLocal12;
    sub_00000001407210D0((Object_1407210D0*)(&tLocal12));
    tLocal12.p00 = pArg1;
    tLocal12.n08 = nArg2;
    tLocal12.n0C = 1;
    tLocal12.n14 = 1;
    if (nArg2 == 248)
    {
        tLocal12.n0C = !((pLocal4->n28 - pLocal4->n24) % 2) ? 1 : 2;
    }
    void* pLocal13 = sub_0000000140721DF0(sub_0000000140A2E750());
    sub_0000000140721CC0(pLocal13, &tLocal12);
    int nLocal14 = sub_00000001409FE640((UNIT*)pArg1);
    sub_0000000140601530(sub_00000001404B01C0(pArg1, nLocal14), (UNIT*)pArg1, 0, 0, 0);
    return 1;
}
