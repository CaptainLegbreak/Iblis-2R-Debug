// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140391BE0;
struct Object_140508E30;
struct Object_1409D5AE0;
struct Object_1409E8EF0;
struct UNIT;
struct Object_1409D98F0;
struct Object_1409D98F0_1;
struct D2MonStatsTxt;
struct D2CharStatsTxt;
struct Object_1409D98F0_4;
struct Object_1409D98F0
{
    void* p00;                          // 0x00
    char _unk0x08[0x1C];
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_1409D98F0_1
{
    short n00;                          // 0x00
    char _unk0x02[0x18E];
    int a190[1];
};
struct D2MonStatsTxt
{
    char _unk0x00[0x6A];
    short nRunSpeed;                    // 0x6A
};
struct D2CharStatsTxt
{
    char _unk0x00[0x3D];
    unsigned char nRunSpeed;            // 0x3D
};
struct Object_1409D98F0_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
int sub_0000000140860CA0(unsigned char, int);   // 0x0000000140860CA0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
void sub_00000001409E85E0(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8EF0(Object_1409E8EF0*, unsigned int, unsigned int);   // 0x00000001409E8EF0
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9450(D2DynamicPathStrc*, int);   // 0x00000001409E9450
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9480(D2DynamicPathStrc*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590

// 0x00000001409D98F0
bool sub_00000001409D98F0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409F41F0((UNIT*)pArg1);
    if (!pLocal1)
    {
        return false;
    }
    Object_1409D98F0* pLocal2 = (Object_1409D98F0*)pArg2;
    if (!pLocal2)
    {
        return false;
    }
    int nLocal3 = pLocal2->n24;
    int nLocal4 = pLocal2->n28;
    if (!nLocal3 || !nLocal4)
    {
        return false;
    }
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    sub_00000001409D5F20((D2SkillStrc*)pArg2, 0x1101);
    sub_00000001409E9450((D2DynamicPathStrc*)pLocal1, 0);
    PATH_SetFootprintCollisionMask((D2DynamicPathStrc*)pLocal1, 0);
    sub_00000001409E8EF0((Object_1409E8EF0*)pLocal1, nLocal3, nLocal4);
    sub_00000001409E9480((D2DynamicPathStrc*)pLocal1, 9);
    int nLocal6 = SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pArg2, 1, 0);
    Object_1409D98F0_1* pLocal7 = (Object_1409D98F0_1*)pLocal2->p00;
    int nLocal8 = 100;
    if (pLocal7)
    {
        nLocal8 = sub_0000000140AE7590(nLocal5, pArg1, pLocal7->a190[1], pLocal7->n00, nLocal6);
        if (nLocal8 <= 0)
        {
            nLocal8 = 100;
        }
    }
    int nLocal10;
    if (UnitGetType((UNIT*)pArg1) == 1)
    {
        D2MonStatsTxt* pLocal9 = (D2MonStatsTxt*)sub_00000001403A85A0(nLocal5, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x116B));
        if (!pLocal9)
        {
            return false;
        }
        nLocal10 = (int)((float)pLocal9->nRunSpeed * ((float)nLocal8 / 100.0f)) << 8;
    }
    else
    {
        D2CharStatsTxt* pLocal11 = (D2CharStatsTxt*)sub_000000014038E4C0(nLocal5, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x1174));
        nLocal10 = (int)((float)pLocal11->nRunSpeed * ((float)nLocal8 / 100.0f)) << 8;
        int nLocal12 = sub_0000000140860CA0(nLocal5, sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x1177));
        if (nLocal12 > 0)
        {
            void* pLocal13;
            sub_0000000140391BE0((UNIT*)pArg1, (Object_140391BE0*)(&pLocal13));
            Object_1409D98F0_4 tLocal14;
            tLocal14.f00 = (float)nLocal3 + 0.5f;
            tLocal14.f04 = (float)nLocal4 + 0.5f;
            void* pLocal15 = sub_0000000140388C40((Object_140388C40_1*)(&tLocal14), (Object_140388C40_2*)(&pLocal13));
            float fLocal16 = sub_0000000140508E30((Object_140508E30*)(&pLocal15));
            float fLocal17 = 4096.0f;
            int nLocal18 = (int)(fLocal16 * 4096.0f / (float)nLocal12);
            nLocal10 = nLocal10 < nLocal18 ? nLocal10 : nLocal18;
            nLocal10 = nLocal10 > 1 ? nLocal10 : 1;
        }
    }
    sub_00000001409D5F20((D2SkillStrc*)pArg2, SKILLS_GetFlags((D2SkillStrc*)pArg2) & 0xFFFFEFFF);
    sub_00000001409E85E0((D2DynamicPathStrc*)pLocal1, nLocal10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x118B);
    sub_00000001409D5F20((D2SkillStrc*)pArg2, SKILLS_GetFlags((D2SkillStrc*)pArg2) | 0x1000);
    return true;
}
