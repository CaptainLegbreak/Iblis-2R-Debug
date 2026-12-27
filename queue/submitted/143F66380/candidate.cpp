// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct D2ClientGlobalsStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct Object_143F66380_1;
struct UNIT;
struct Object_143F66380_1
{
    char _unk0x00[0x5];
    char c05;                               // 0x05
};
struct D2SkillsTxt
{
    short n00;                              // 0x00
    char _unk0x02[0x22];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x7];
    char c2C;                               // 0x2C
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_0000000140742F70(D2AssertSite*, const char*, D2SkillStrc* const&);   // 0x0000000140742F70
bool sub_00000001407430D0(D2AssertSite*, const char*, D2SkillStrc* const&);   // 0x00000001407430D0
int sub_00000001409D5080(D2SkillStrc*, int*, int*, int*, int*);   // 0x00000001409D5080
// iblis: differs the types here are placeholders, and the code is the same
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int sub_00000001409D7780(void*);   // 0x00000001409D7780
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x0000000143F66380
int sub_0000000143F66380(D2SkillStrc* pArg1, unsigned char nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
    if (!pArg1 || SKILLS_GetFlags(pArg1) & 8)
        return 7;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg1);
    if (!pLocal2)
    {
#line 405 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectPanel.cpp"
        D2_ASSERT_ARGS(0, "false", "\"Skill has no associated data!\"", sub_0000000140742F70, "Skill has no associated data!", pArg1);
        return 7;
    }
    Object_143F66380_1* pLocal3 = (Object_143F66380_1*)sub_000000014038E6C0(nLocal1, pLocal2->n00);
    if (!pLocal3)
    {
#line 411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectPanel.cpp"
        D2_ASSERT_ARGS(0, "false", "\"Skill has no associated description!\"", sub_00000001407430D0, "Skill has no associated description!", pArg1);
        return 7;
    }
    if (nArg2 && !(pLocal2->an24[3] & gdwBitMasks[6]))
        return 7;
    if (pLocal2->an24[0] & gdwBitMasks[4])
        return 7;
    if (sub_00000001409D5080((D2SkillStrc*)pArg1, nullptr, nullptr, nullptr, nullptr))
        return 5;
    if (pLocal2->an24[4] & gdwBitMasks[4])
    {
        if (nArg2 || sub_00000001409D7780(pArg1) <= 0)
            return 7;
        return 4;
    }
    if (!pLocal3->c05)
        return 0;
    if (pLocal3->c05 >= 1 && pLocal3->c05 <= 3)
    {
        if (pLocal2->c2C != nArg3)
            return 6;
        return 3 - pLocal3->c05 + 1;
    }
    return 7;
}
