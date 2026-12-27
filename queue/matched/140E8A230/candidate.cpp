// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct D2SkillsTxt;
struct Object_140E8A230_1;
struct UNIT;
struct Object_140E8A230_1
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};
struct D2SkillsTxt
{
    char _unk0x00[0x240];
    int n240;                               // 0x240
    int n244;                               // 0x244
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
// iblis: differs the types here are placeholders, and the code is the same
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409FCE30(void*);   // 0x00000001409FCE30
// iblis: differs the types here are placeholders, and the code is the same
int ITEMSGetType(void*);   // 0x0000000140A42620
void* sub_0000000140A6CA10(void*);   // 0x0000000140A6CA10
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E8A230
void sub_0000000140E8A230(unsigned char nArg1, UNIT* pArg2, int* pArg3, int nArg4, void* hSkill, void* pArg6)
{
    *pArg3 = sub_00000001409FCE30(pArg2);
    int nLocal1 = 0;
#line 2208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    BC_VERIFY(hSkill);
    if (!pArg6)
    {
        D2InventoryStrc* pLocal2 = UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0x8A4);
        pArg6 = sub_0000000140A6CA10(pLocal2);
    }
    if (pArg6 && ITEMSGetType(pArg6) == 38)
        *pArg3 = 0;
    nLocal1 += SKILLS_GetWeaponMasteryBonus(pArg2, pArg6, hSkill, 0);
    nLocal1 += sub_0000000140912590(pArg2, 119, 0);
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(hSkill);
    nLocal1 += pLocal3->n240 + pLocal3->n244 * (nArg4 - 1);
    *pArg3 = *pArg3 * nLocal1 / 100 + *pArg3;
    if (!UnitGetType(pArg2))
    {
        Object_140E8A230_1* pLocal4 = (Object_140E8A230_1*)sub_000000014038E4C0(nArg1, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0x8B7));
        if (pLocal4)
            *pArg3 += pLocal4->n38;
    }
}
