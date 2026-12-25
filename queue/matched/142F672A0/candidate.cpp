// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142F66B40;
struct Object_1430368A0;
struct Object_142F672A0;
struct Object_142F672A0_1;
struct Object_142F672A0_2;
struct Object_142F672A0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x2AF];
    unsigned char n2D8;                 // 0x2D8
};
struct Object_142F672A0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142F672A0_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

bool sub_000000014106B340(void*);   // 0x000000014106B340
void* sub_00000001412D01E0(void*, void*);   // 0x00000001412D01E0
void* sub_0000000141384520(void*);   // 0x0000000141384520
void* sub_00000001413D6F40(void*);   // 0x00000001413D6F40
void* sub_00000001413E3DD0(void*);   // 0x00000001413E3DD0
void* sub_000000014154ACA0(void*);   // 0x000000014154ACA0
void* sub_0000000142B16620(void*);   // 0x0000000142B16620
bool sub_0000000142BC6F40(void*, void*);   // 0x0000000142BC6F40
void* sub_0000000142F66B40(Object_142F66B40*);   // 0x0000000142F66B40
void* sub_0000000142F6F100(void*);   // 0x0000000142F6F100
void sub_0000000142F6F1A0(void*);   // 0x0000000142F6F1A0
void* sub_0000000142F6F450(void*);   // 0x0000000142F6F450
void sub_0000000142F6FBC0(void*, void*);   // 0x0000000142F6FBC0
void* sub_0000000142F706D0(void*);   // 0x0000000142F706D0
void* sub_000000014301F710(void*);   // 0x000000014301F710
void* sub_00000001430368A0(Object_1430368A0*, void*);   // 0x00000001430368A0
void sub_00000001441EA2D0(void*);   // 0x00000001441EA2D0

// 0x0000000142F672A0
void sub_0000000142F672A0(Object_142F672A0* pArg1, void* pArg2)
{
#line 301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp"
    D2_ASSERT_TEXT(sub_000000014106B340(pArg2), "skeletonInstance");
    if (sub_0000000142BC6F40(&pArg1->n28, pArg2))
    {
        return;
    }
    void* pLocal1 = &pArg1->n2D8;
    Object_142F672A0_1* pLocal2 = (Object_142F672A0_1*)sub_0000000142F6F100(pLocal1);
    void* pLocal3 = sub_0000000142F6F450(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_142F672A0_1*)(&pLocal2->n08))
    {
        void* pLocal4 = pLocal2->p00;
        sub_00000001441EA2D0(pLocal4);
    }
    sub_0000000142F6F1A0(&pArg1->n2D8);
    sub_00000001412D01E0(&pArg1->n28, pArg2);
    void* pLocal5 = sub_000000014154ACA0(sub_0000000141384520(&pArg1->n28));
    if (pLocal5)
    {
        void* pLocal6 = sub_0000000142F66B40((Object_142F66B40*)pArg1);
        void* pLocal7 = pLocal6;
        Object_142F672A0_2* pLocal8 = (Object_142F672A0_2*)sub_00000001413D6F40(pLocal7);
        void* pLocal9 = sub_00000001413E3DD0(pLocal7);
        for (; pLocal8 != pLocal9; pLocal8 = (Object_142F672A0_2*)(&pLocal8->n08))
        {
            void* pLocal10 = pLocal8->p00;
            void* pLocal11 = sub_000000014301F710(pLocal10);
            void* pLocal12 = sub_00000001430368A0((Object_1430368A0*)pLocal11, pLocal5);
            void* pLocal13 = &pArg1->n2D8;
            sub_0000000142F6FBC0(pLocal13, &pLocal12);
        }
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp"
        D2_ASSERT_TEXT((void*)(sub_0000000142F706D0(&pArg1->n2D8)) == sub_0000000142B16620(pLocal6), "m_meshBindings.size() == meshes.size()");
    }
}
