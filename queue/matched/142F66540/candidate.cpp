// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142AA6450;
struct Object_142AA6520;
struct Object_142F66540;
struct Object_142F66540
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    bool b38;                               // 0x38
    char _unk0x39[0x597];
    unsigned char n5D0;                     // 0x5D0
};

void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
bool sub_0000000141384130(void*);   // 0x0000000141384130
void* sub_000000014154A110(void*, void*);   // 0x000000014154A110
void* sub_000000014154C350(void*);   // 0x000000014154C350
void* sub_0000000142AA6450(Object_142AA6450*);   // 0x0000000142AA6450
bool sub_0000000142AA6520(Object_142AA6520*);   // 0x0000000142AA6520
void* sub_0000000142AAECF0(void*);   // 0x0000000142AAECF0
void* sub_0000000142AB1980(void*);   // 0x0000000142AB1980
void* sub_0000000142F5AED0(void*);   // 0x0000000142F5AED0
void sub_0000000142F5AF50(void*, void*);   // 0x0000000142F5AF50
void sub_0000000142F686B0(void*);   // 0x0000000142F686B0
bool sub_0000000142F68D80(void*, unsigned char);   // 0x0000000142F68D80
void* sub_0000000142F6F120(void*);   // 0x0000000142F6F120
void sub_0000000142F6F200(void*);   // 0x0000000142F6F200
void* sub_0000000142F6F480(void*);   // 0x0000000142F6F480
void sub_0000000142F6FE20(void*, void*);   // 0x0000000142F6FE20
void sub_0000000142F70370(void*, void*);   // 0x0000000142F70370
void* sub_000000014301F640();   // 0x000000014301F640
void sub_000000014301F6A0(void*);   // 0x000000014301F6A0
void sub_000000014301F6D0(void*, void*);   // 0x000000014301F6D0
void sub_000000014301F6F0(void*);   // 0x000000014301F6F0

// 0x0000000142F66540
void sub_0000000142F66540(Object_142F66540* pArg1, void* pArg2, unsigned char nArg3)
{
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp"
    D2_ASSERT_TEXT(sub_0000000141384130(pArg2), "model");
    sub_000000014154A110(&pArg1->n20, pArg2);
    pArg1->b38 = sub_0000000142AA6520((Object_142AA6520*)sub_000000014110FCC0(&pArg1->n20));
    void* pLocal1 = sub_000000014110FCC0(&pArg1->n20);
    sub_0000000142F5AF50(pLocal1, pArg1);
    sub_0000000142F68D80(pArg1, nArg3);
    void* pLocal2 = &pArg1->n5D0;
    void** pLocal3 = (void**)sub_0000000142F6F120(pLocal2);
    for (void** pLocal4 = (void**)sub_0000000142F6F480(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        sub_000000014301F6F0(pLocal5);
        sub_000000014301F6A0(pLocal5);
    }
    sub_0000000142F6F200(&pArg1->n5D0);
    void* pLocal6 = &pArg1->n5D0;
    sub_0000000142F70370(pLocal6, sub_000000014154C350(sub_0000000142AA6450((Object_142AA6450*)sub_000000014110FCC0(&pArg1->n20))));
    void* pLocal7 = sub_0000000142AA6450((Object_142AA6450*)sub_000000014110FCC0(&pArg1->n20));
    void** pLocal8 = (void**)sub_0000000142AAECF0(pLocal7);
    for (void** pLocal9 = (void**)sub_0000000142AB1980(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        void* pLocal10 = *pLocal8;
        void* pLocal11 = sub_000000014301F640();
        sub_000000014301F6D0(pLocal11, pLocal10);
        void* pLocal12 = &pArg1->n5D0;
        sub_0000000142F6FE20(pLocal12, &pLocal11);
    }
    if (*(unsigned char*)sub_0000000142F5AED0(sub_000000014110FCC0(pArg2)))
        pArg1->p08 = nullptr;
    sub_0000000142F686B0(pArg1);
}
