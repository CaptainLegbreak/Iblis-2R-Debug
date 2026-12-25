// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014141AB40(D2AssertSite*, const char*, ...);   // 0x000000014141AB40
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014141AB40(&site, message); }() && (__debugbreak(), 0))))

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141446290;
struct Object_141446290_1;
struct Object_141446290_1
{
    void* _unk0x00[2];
};
struct Object_141446290
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
};

extern char g_0000000145ECBDA8[];   // 0x0000000145ECBDA8
extern char g_0000000145ECBDC0[];   // 0x0000000145ECBDC0
extern char g_0000000145ECBDD0[];   // 0x0000000145ECBDD0
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void* sub_0000000141384790(void*);   // 0x0000000141384790
bool sub_000000014144B050(void*, void*);   // 0x000000014144B050
void sub_000000014144B580(void*, void*);   // 0x000000014144B580
int sub_000000014144CB70(void*);   // 0x000000014144CB70
int sub_000000014144CB80(void*);   // 0x000000014144CB80
int sub_000000014144CB90(void*);   // 0x000000014144CB90
void* sub_000000014144D8C0(void*, void*, void*);   // 0x000000014144D8C0
int sub_000000014144F110(char*);   // 0x000000014144F110
bool sub_0000000141450A60(void*);   // 0x0000000141450A60
int sub_0000000142FC2F10(void*, int);   // 0x0000000142FC2F10

// 0x0000000141446290
void sub_0000000141446290(Object_141446290* pArg1, void* pArg2, void* pArg3)
{
#line 1431 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp"
    D2_ASSERT_TEXT(sub_000000014144B050(pArg2, nullptr), "stateMachine != nullptr");
    int* pLocal1 = nullptr;
    unsigned int nLocal2 = 0;
    if (!sub_000000014144F110((char*)sub_0000000141384790(pArg2)))
    {
        pLocal1 = (int*)g_0000000145ECBDA8;
        nLocal2 = sub_000000014144CB90(g_0000000145ECBDA8);
    }
    else if (sub_000000014144F110((char*)sub_0000000141384790(pArg2)) == 1)
    {
        pLocal1 = (int*)g_0000000145ECBDC0;
        nLocal2 = sub_000000014144CB80(g_0000000145ECBDC0);
    }
    else
    {
        if (sub_000000014144F110((char*)sub_0000000141384790(pArg2)) == 2)
        {
            pLocal1 = (int*)g_0000000145ECBDD0;
            nLocal2 = sub_000000014144CB70(g_0000000145ECBDD0);
        }
#line 1472 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_components.cpp"
        D2_ASSERT_TEXT_MESSAGE(sub_0000000141450A60(&pArg1->n90), "m_controlInfoOverrides.empty()", "Look at overrides are only properly supported for players and monsters currently");
    }
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        void* pLocal4 = sub_0000000141384790(pArg2);
        int nLocal5 = pLocal1[(unsigned long long)nLocal3];
        int nLocal6 = sub_0000000142FC2F10(pLocal4, nLocal5);
        if (nLocal6 != -1)
        {
            void* pLocal7 = &pArg1->nB8;
            sub_0000000140398420(pLocal7, &nLocal6);
        }
    }
    if (pArg3)
    {
        Object_141446290_1 tLocal8;
        sub_000000014144D8C0(&tLocal8, pArg2, pArg1);
        Object_141446290_1 tLocal9;
        tLocal9 = tLocal8;
        sub_000000014144B580(pArg3, &tLocal9);
    }
}
