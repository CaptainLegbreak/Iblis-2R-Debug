// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AnimSeqTxt;
struct D2DynamicPathStrc;
struct D2SkillStrc;
struct Object_1407210D0;
struct Object_1409F9160;
struct UNIT;
struct Object_14072D380;
struct Object_14072D380_1;
struct Object_14072D380_2;
struct Object_14072D380_3;
struct Object_14072D380_4;
struct Object_14072D380
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    char _unk0x28[0x4];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};
struct Object_14072D380_1
{
    char _unk0x00[0x36];
    unsigned char n36;                  // 0x36
};
struct Object_14072D380_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_14072D380_3
{
    short n00;                          // 0x00
};
struct Object_14072D380_4
{
    Object_14072D380_3* p00;            // 0x00
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
void sub_00000001404B1290(UNIT*, int, int);   // 0x00000001404B1290
void* sub_00000001407210D0(Object_1407210D0*);   // 0x00000001407210D0
void sub_0000000140721CC0(void*, void*);   // 0x0000000140721CC0
void* sub_0000000140721DF0(void*);   // 0x0000000140721DF0
void* sub_000000014072DC30(void*, int);   // 0x000000014072DC30
int sub_000000014072DC80(void*);   // 0x000000014072DC80
void sub_000000014072DD10(UNIT*, D2SkillStrc*, int, int);   // 0x000000014072DD10
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
void sub_00000001409EAAD0(void**, int, int, int);   // 0x00000001409EAAD0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int UnitGetSeqCurrentFrame(UNIT*);   // 0x00000001409F5510
int UnitGetActionFrame(UNIT*);   // 0x00000001409F5CC0
// iblis: differs the caller takes 4 bytes
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_00000001409F9160(Object_1409F9160*, int);   // 0x00000001409F9160
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
void* sub_0000000140A2E750();   // 0x0000000140A2E750
D2AnimSeqTxt const* DATATBLS_GetMonSeqTxtRecordFromUnit(UNIT const*);   // 0x0000000140B18B40
unsigned int DATATBLS_GetSeqFrameCount(UNIT const*);   // 0x0000000140B18BC0

// 0x000000014072D380
int sub_000000014072D380(void* pArg1, int nArg2, int nArg3)
{
    Object_14072D380_4* hSkill = (Object_14072D380_4*)UNITS_GetUsedSkill((UNIT*)pArg1);
#line 549 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp"
    D2_ASSERT_TEXT(hSkill, "hSkill");
    if (!hSkill)
    {
        return 0;
    }
    int nLocal2 = SKILLS_GetFlags((D2SkillStrc*)hSkill);
    int nLocal3 = 15;
    if (DATATBLS_GetMonSeqTxtRecordFromUnit((UNIT const*)pArg1))
    {
        nLocal3 = DATATBLS_GetSeqFrameCount((UNIT const*)pArg1);
    }
    int nLocal4 = sub_000000014072DC80(pArg1);
    if (!UnitGetType((UNIT*)pArg1))
    {
        if (UnitGetActionFrame((UNIT*)pArg1) == 3)
        {
            sub_00000001404B1290((UNIT*)pArg1, UnitGetMode((UNIT const*)pArg1), 0);
            return 0;
        }
    }
    else
    {
        if (UnitGetType((UNIT*)pArg1) == 1 && UnitGetActionFrame((UNIT*)pArg1) == 3)
        {
            sub_00000001404B1290((UNIT*)pArg1, UnitGetMode((UNIT const*)pArg1), 0);
            return 0;
        }
    }
    Object_14072D380* pLocal5 = (Object_14072D380*)hSkill;
    void* pLocal6 = 0;
    int nLocal7 = pLocal5->n2C;
    int nLocal8 = pLocal5->n30;
    if (nLocal7 != 6)
    {
        pLocal6 = sub_000000014039C750(nLocal8, nLocal7);
    }
    Object_14072D380_1* pLocal9 = (Object_14072D380_1*)SKILLS_GetSkillsTxtRecordFromSkill(hSkill);
    if (!pLocal9)
    {
        return 0;
    }
    unsigned char nLocal10 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal2 & 1)
    {
        if (pLocal6 && sub_00000001409FDE50((UNIT*)pArg1, (UNIT*)pLocal6, 0, 0))
        {
            sub_000000014072DD10((UNIT*)pArg1, (D2SkillStrc*)hSkill, nLocal4 + 1, nLocal3);
        }
        else
        {
            if (nLocal2 & 2)
            {
                pLocal6 = sub_000000014072DC30(pArg1, nLocal8);
                if (pLocal6 && sub_00000001409FDE50((UNIT*)pArg1, (UNIT*)pLocal6, 0, 0))
                {
                    pLocal5->n2C = UnitGetType((UNIT*)pLocal6);
                    pLocal5->n30 = UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp", 613);
                    sub_000000014072DD10((UNIT*)pArg1, (D2SkillStrc*)hSkill, nLocal4 + 1, nLocal3);
                }
                else
                {
                    sub_00000001409D5F20((D2SkillStrc*)hSkill, 0);
                    if (UnitGetType((UNIT*)pArg1) == 1)
                    {
                        switch ((int)sub_00000001403A8E10(nLocal10, sub_00000001403A8EA0((UNIT*)pArg1)))
                        {
                        case 436:
                        case 441:
                            break;
                        default:
                            UNITS_SetFrameCount((UNIT*)pArg1, 1);
                        }
                    }
                    else
                    {
                        UNITS_SetFrameCount((UNIT*)pArg1, 1);
                    }
                }
            }
            else
            {
                int nLocal11 = UnitGetSeqCurrentFrame((UNIT*)pArg1);
                if (nLocal11 >= nLocal4)
                {
                    sub_00000001409F9160((Object_1409F9160*)pArg1, 0);
                    UNITS_SetFrameCount((UNIT*)pArg1, nLocal3);
                    sub_00000001409D5F20((D2SkillStrc*)hSkill, 0x1001);
                }
                UNITS_SetUnitFlag40((UNIT*)pArg1, 0);
                if (pLocal5->n24 < 2)
                {
                    ++pLocal5->n24;
                }
            }
        }
    }
    else
    {
        if (UnitGetSeqCurrentFrame((UNIT*)pArg1) >= pLocal9->n36)
        {
            sub_00000001409D5F20((D2SkillStrc*)hSkill, 0);
            pLocal5->n2C = 0;
            pLocal5->n30 = 0;
            int nLocal12 = UnitGetSeqCurrentFrame((UNIT*)pArg1);
            UNITS_SetFrameCount((UNIT*)pArg1, nLocal3 - nLocal12);
            if (!pLocal6)
            {
                pLocal6 = sub_000000014072DC30(pArg1, -1);
                if (!pLocal6)
                {
                    return 0;
                }
            }
            int nLocal13 = UnitGetGameY((UNIT*)pLocal6);
            int nLocal14 = UnitGetGameX((UNIT*)pLocal6);
            void* pLocal15 = sub_00000001409F41F0((UNIT*)pArg1);
            sub_00000001409EAAD0((void**)pLocal15, nLocal14, nLocal13, 0);
            Object_14072D380_2 tLocal16;
            sub_00000001407210D0((Object_1407210D0*)(&tLocal16));
            tLocal16.p00 = pArg1;
            tLocal16.n08 = hSkill->p00->n00;
            tLocal16.n0C = 1;
            tLocal16.n10 = 8;
            void* pLocal17 = sub_0000000140721DF0(sub_0000000140A2E750());
            sub_0000000140721CC0(pLocal17, &tLocal16);
        }
    }
    return 1;
}
