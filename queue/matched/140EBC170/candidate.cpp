// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140C9ED20;
struct UNIT;
struct Object_140EBC170;
struct Object_140EBC170_1;
struct Object_140EBC170_2;
struct Object_140EBC170_3;
struct Object_140EBC170
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EBC170_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_140EBC170_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
};
struct Object_140EBC170_2
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[6];
    Object_140EBC170_3 aA2[1];
};

int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140CC5540(UNIT*);   // 0x0000000140CC5540
void sub_0000000140CC5640(void*, UNIT*);   // 0x0000000140CC5640
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
int sub_0000000140E90660(void*);   // 0x0000000140E90660

// 0x0000000140EBC170
void sub_0000000140EBC170(void* pArg1, void* pArg2, Object_140EBC170* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    void* pLocal3 = pArg3->p10;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140EBC170_2* pLocal5 = (Object_140EBC170_2*)pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    Object_140EBC170_1* pLocal7 = (Object_140EBC170_1*)sub_0000000140CC5540((UNIT*)pArg2);
    if (pLocal7)
    {
#line 1071 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp"
        D2_ASSERT_TEXT(pLocal7->n10 == 1, "ptCmd->eCmd == CMD_ATTACK");
        void* pLocal8 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, pLocal7->n14, pLocal7->n18);
        if (pLocal8)
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 5, (UNIT*)pLocal3);
            sub_0000000140CC5640(pArg1, (UNIT*)pArg2);
            return;
        }
        sub_0000000140CC5640(pArg1, (UNIT*)pArg2);
    }
    if (nLocal2)
    {
        sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal3);
        return;
    }
    if (sub_0000000140E90660(pArg2))
    {
        sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 5, (UNIT*)pLocal3);
        return;
    }
    if (nLocal1 < (short)pLocal5->a90[nLocal6])
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a96[nLocal6])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 5, (UNIT*)pLocal3);
            return;
        }
        if (sub_0000000140CC88D0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, pLocal5->aA2[nLocal6].n00, 1))
        {
            return;
        }
        if (nLocal1 < 4)
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 5, (UNIT*)pLocal3);
            return;
        }
    }
    sub_0000000140CC8570((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)(*(unsigned short*)((char*)pLocal5 + (unsigned long long)(unsigned int)nLocal6 * 2 + 162)) < 3 ? (unsigned char)3 : pLocal5->aA2[nLocal6].n00);
}
