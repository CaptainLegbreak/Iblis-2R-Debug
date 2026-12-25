// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SettingStrc;
struct Object_14049C1C0;
struct Object_1409D5AE0;
struct Object_142A47E70;
struct UNIT;
struct Object_14049B7B0;
struct Object_14049B7B0
{
    long long n00;                      // 0x00
    long long n08;                      // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x14];
};

void* UnitGetFromId(int, int);   // 0x000000014039C750
D2SettingStrc* sub_00000001404528A0();   // 0x00000001404528A0
int sub_000000014049C1C0(int, UNIT*, Object_14049C1C0*, int, int);   // 0x000000014049C1C0
void sub_000000014049D3B0(int, void*, int, int);   // 0x000000014049D3B0
void sub_000000014049F190(UNIT*);   // 0x000000014049F190
int sub_000000014049F2D0(UNIT*);   // 0x000000014049F2D0
int sub_000000014049F3C0(UNIT*);   // 0x000000014049F3C0
int sub_000000014049F4B0(UNIT*);   // 0x000000014049F4B0
bool sub_00000001404A0320(UNIT*);   // 0x00000001404A0320
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetItemId(void*);   // 0x00000001409D51D0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
void* UNITS_GetLeftSkill(void*);   // 0x00000001409F6420
void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014049B7B0
void UNITMODE_DoUnitAction(int nArg1, void* pArg2, int nArg3, int nArg4)
{
    if (sub_00000001404A0320((UNIT*)pArg2))
    {
        return;
    }
    Object_14049B7B0 tLocal1;
    memset(&tLocal1, 0, 56);
    tLocal1.n00 = (long long)nArg3;
    tLocal1.n08 = (long long)nArg4;
    unsigned char nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4;
    switch (nArg1)
    {
    case 1:
    {
        nLocal3 = 1;
        nLocal4 = 1;
        break;
    }
    case 2:
    {
        nLocal4 = 0;
        break;
    }
    case 3:
    {
        nLocal3 = 1;
        nLocal4 = 23;
        break;
    }
    case 4:
    {
        nLocal4 = 24;
        break;
    }
    case 19:
    case 22:
    case 43:
    case 47:
    case 64:
    case 65:
    {
        if (nArg3 == 4)
        {
            void* pLocal5 = UnitGetFromId(nArg4, nArg3);
            if (pLocal5)
            {
                if (!sub_00000001409F46F0(pLocal5))
                {
                    return;
                }
                else
                {
                    if (sub_0000000142A47E70((Object_142A47E70*)sub_00000001404528A0()) && ITEMSGetType(pLocal5) == 4 && (sub_000000014049F4B0((UNIT*)pArg2) != nArg4 || sub_000000014049F3C0((UNIT*)pArg2) != 4))
                    {
                        nLocal2 = 1;
                    }
                }
            }
        }
        nLocal4 = 2;
        break;
    }
    case 5:
    case 8:
    {
        *(int*)((char*)&tLocal1 + 0) = sub_00000001409D54B0(UNITS_GetLeftSkill(pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 906);
        *(int*)((char*)&tLocal1 + 8) = SkillsGetItemId(UNITS_GetLeftSkill(pArg2));
        tLocal1.p10 = (void*)(long long)nArg3;
        tLocal1.p18 = (void*)(long long)nArg4;
        tLocal1.n20 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, *(int*)((char*)&tLocal1 + 0), *(int*)((char*)&tLocal1 + 8)), 1, 0);
        nLocal4 = 21;
        break;
    }
    case 6:
    case 7:
    case 9:
    case 10:
    {
        *(int*)((char*)&tLocal1 + 0) = sub_00000001409D54B0(UNITS_GetLeftSkill(pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 917);
        *(int*)((char*)&tLocal1 + 8) = SkillsGetItemId(UNITS_GetLeftSkill(pArg2));
        tLocal1.p10 = (void*)(long long)nArg3;
        tLocal1.p18 = (void*)(long long)nArg4;
        tLocal1.n20 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, *(int*)((char*)&tLocal1 + 0), *(int*)((char*)&tLocal1 + 8)), 1, 0);
        nLocal4 = 22;
        break;
    }
    case 11:
    {
        *(int*)((char*)&tLocal1 + 0) = 0;
        *(int*)((char*)&tLocal1 + 8) = SkillsGetItemId(sub_00000001409D4A50(pArg2, 0, -1));
        tLocal1.p10 = (void*)(long long)nArg3;
        tLocal1.p18 = (void*)(long long)nArg4;
        tLocal1.n20 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, *(int*)((char*)&tLocal1 + 0), *(int*)((char*)&tLocal1 + 8)), 1, 0);
        nLocal4 = 21;
        break;
    }
    case 12:
    case 15:
    {
        *(int*)((char*)&tLocal1 + 0) = sub_00000001409D54B0(UNITS_GetRightSkill(pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 934);
        *(int*)((char*)&tLocal1 + 8) = SkillsGetItemId(UNITS_GetRightSkill(pArg2));
        tLocal1.p10 = (void*)(long long)nArg3;
        tLocal1.p18 = (void*)(long long)nArg4;
        tLocal1.n20 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, *(int*)((char*)&tLocal1 + 0), *(int*)((char*)&tLocal1 + 8)), 1, 0);
        nLocal4 = 21;
        break;
    }
    case 13:
    case 14:
    case 16:
    case 17:
    {
        *(int*)((char*)&tLocal1 + 0) = sub_00000001409D54B0(UNITS_GetRightSkill(pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 945);
        *(int*)((char*)&tLocal1 + 8) = SkillsGetItemId(UNITS_GetRightSkill(pArg2));
        tLocal1.p10 = (void*)(long long)nArg3;
        tLocal1.p18 = (void*)(long long)nArg4;
        tLocal1.n20 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, *(int*)((char*)&tLocal1 + 0), *(int*)((char*)&tLocal1 + 8)), 1, 0);
        nLocal4 = 22;
        break;
    }
    case 18:
    case 45:
    {
        *(int*)((char*)&tLocal1 + 0) = 0;
        *(int*)((char*)&tLocal1 + 8) = SkillsGetItemId(sub_00000001409D4A50(pArg2, 0, -1));
        tLocal1.p10 = (void*)(long long)nArg3;
        tLocal1.p18 = (void*)(long long)nArg4;
        tLocal1.n20 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, *(int*)((char*)&tLocal1 + 0), *(int*)((char*)&tLocal1 + 8)), 1, 0);
        nLocal4 = 22;
        break;
    }
    case 66:
    {
        nLocal3 = 1;
        nLocal4 = 30;
        break;
    }
    default:
    {
        nLocal4 = 1;
#line 969 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
        D2_ASSERT_TEXT(false, "0");
    }
    }
    if (nLocal3 == 1)
    {
        switch (sub_000000014049F2D0((UNIT*)pArg2))
        {
        case 19:
        case 22:
        case 43:
        case 47:
        case 64:
        case 65:
            return;
        }
    }
    if (sub_000000014049C1C0(nLocal4, (UNIT*)pArg2, (Object_14049C1C0*)(&tLocal1), 0, 0))
    {
        switch (nArg1)
        {
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 45:
            STATLIST_SetUnitStat((UNIT*)pArg2, 328, STATLIST_GetUnitBaseStat((UNIT*)pArg2, 328, 0) + 1, 0);
        }
        sub_000000014049D3B0(nArg1, pArg2, nArg3, nArg4);
    }
    if (!nLocal2)
    {
        sub_000000014049F190((UNIT*)pArg2);
    }
}
