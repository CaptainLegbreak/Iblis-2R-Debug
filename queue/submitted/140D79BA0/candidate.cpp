// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403B2FD0(D2AssertSite*, const char*, ...);   // 0x00000001403B2FD0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140C9BA40;
struct Object_140C9ED20;
struct Object_140D79BA0;
struct Object_140D79BA0_1;
struct Object_140D79BA0_2;
struct Object_140D79BA0_3;
struct Object_140D79BA0_4;
struct Object_140D79BA0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    Object_140D79BA0_4* p10;            // 0x10
};
struct Object_140D79BA0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140D79BA0_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140D79BA0_3
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
};
struct Object_140D79BA0_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40
void sub_0000000140D78A80(void*, void*, void*);   // 0x0000000140D78A80
void PLAYERPETS_KillPet(void*, int);   // 0x0000000140D78B10
void sub_0000000140D7C2D0(void*, void*);   // 0x0000000140D7C2D0
void* sub_0000000141A00380();   // 0x0000000141A00380
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140D79BA0
void sub_0000000140D79BA0(void* pArg1, Object_140D79BA0* pArg2, int nArg3, int nArg4)
{
    Object_140D79BA0_2* pLocal1 = 0;
    Object_140D79BA0_1* pLocal2 = (Object_140D79BA0_1*)pArg2->p00;
    while (pLocal2)
    {
        if (pLocal2->n04 == nArg3)
        {
            if (pLocal1)
            {
                pLocal1->p18 = pLocal2->p18;
            }
            else
            {
                pArg2->p00 = pLocal2->p18;
            }
            Object_140D79BA0_3 tLocal3;
            memset(&tLocal3, 0, 28);
            tLocal3.n00 = nArg3;
            sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140D78A80, &tLocal3);
            void* pLocal4 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 1, pLocal2->n04);
            if (pLocal4)
            {
                if (nArg4)
                {
                    PLAYERPETS_KillPet(pArg1, pLocal2->n04);
                }
                else
                {
                    sub_00000001409F3A00(pLocal4, (int)0x80000000, 0);
                }
            }
            void* pLocal5 = sub_0000000141A00380();
            sub_0000000140D7C2D0(pLocal5, pLocal2);
            --pArg2->n08;
            if (pArg2->p10)
            {
                --pArg2->p10->n08;
#line 612 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
                D2_ASSERT_TEXT(pArg2->p10->n08 >= 0, "ptSet->ptPool->current >= 0");
            }
#line 616 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
            D2_ASSERT_TEXT_MESSAGE(pArg2->n08 >= 0, "ptSet->nCurrent >= 0", "Too many pets removed from list!");
            break;
        }
        pLocal1 = (Object_140D79BA0_2*)pLocal2;
        pLocal2 = (Object_140D79BA0_1*)pLocal2->p18;
    }
}
