// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct Object_1409E8AC0;
struct Object_1409E8EF0;
struct UNIT;
struct Object_140704010;
struct Object_140704010_1;
struct Object_140704010
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
};
struct Object_140704010_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};

int sub_000000014036B240();   // 0x000000014036B240
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_0000000140704B10(UNIT*, int);   // 0x0000000140704B10
int SKILLS_StartClientSkill(void*, int, int, int, int);   // 0x0000000140709080
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_00000001409D6330(D2SkillStrc*);   // 0x00000001409D6330
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_00000001409E8AC0(Object_1409E8AC0*);   // 0x00000001409E8AC0
void sub_00000001409E8B00(void*, unsigned char);   // 0x00000001409E8B00
void sub_00000001409E8EF0(Object_1409E8EF0*, unsigned int, unsigned int);   // 0x00000001409E8EF0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_00000001409F6540(UNIT*, void*, int);   // 0x00000001409F6540
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
void sub_00000001409FBA30(UNIT*, int, int);   // 0x00000001409FBA30
bool sub_00000001409FF520(void*);   // 0x00000001409FF520

// 0x0000000140704010
int sub_0000000140704010(void* pArg1, Object_140704010* pArg2)
{
    int nLocal1 = pArg2->n10;
    int nLocal2 = pArg2->n18;
    int nLocal3 = 0;
    int nLocal4 = pArg2->n00;
    int nLocal5 = nLocal4;
    void* pLocal6 = UNITS_GetUsedSkill((UNIT*)pArg1);
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_00000001409FF520(pArg1) && UnitGetType((UNIT*)pArg1) != 1)
    {
        void* pLocal8 = sub_00000001409D4A50(pArg1, 0, -1);
        int nLocal9 = sub_00000001409D6330((D2SkillStrc*)pLocal8);
        pLocal6 = sub_0000000140704B10((UNIT*)pArg1, nLocal4);
        if (pLocal6)
        {
            nLocal4 = sub_00000001409D54B0(pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x91E);
            if (nLocal9 != sub_00000001409D6330((D2SkillStrc*)pLocal8))
            {
                nLocal3 = 1;
            }
            sub_00000001409F6540((UNIT*)pArg1, pLocal6, sub_000000014036B240());
        }
    }
    void* pLocal10 = sub_00000001409F41F0((UNIT*)pArg1);
    sub_00000001409E8EF0((Object_1409E8EF0*)pLocal10, nLocal1, nLocal2);
    sub_00000001409FBA30((UNIT*)pArg1, nLocal1, nLocal2);
    if (UnitGetType((UNIT*)pArg1) == 1)
    {
        Object_140704010_1* pLocal11 = (Object_140704010_1*)sub_00000001403A85A0(nLocal7, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x92D));
        if (pLocal11 && pLocal11->n44 == 0x20204250)
        {
            unsigned char nLocal12 = (unsigned char)((sub_00000001409E8AC0((Object_1409E8AC0*)sub_00000001409F41F0((UNIT*)pArg1)) + 56) % 64);
            sub_00000001409E8B00(sub_00000001409F41F0((UNIT*)pArg1), nLocal12);
        }
    }
    sub_00000001409F7A00((UNIT*)pArg1, 0);
    int nLocal13 = SKILLS_StartClientSkill(pArg1, nLocal4, pArg2->n08, pArg2->n20, 0);
    if (!nLocal13 && nLocal3)
    {
        void* pLocal14 = UNITS_GetUsedSkill((UNIT*)pArg1);
        void* pLocal15 = sub_0000000140704B10((UNIT*)pArg1, nLocal5);
        if (pLocal14 && pLocal14 == pLocal6 && pLocal14 != pLocal15)
        {
            sub_00000001409F6540((UNIT*)pArg1, pLocal15, sub_000000014036B240());
        }
    }
    return nLocal13;
}
