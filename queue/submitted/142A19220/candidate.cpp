// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall getsockopt(void*, int, int, void*, void*);
extern "C" __declspec(dllimport) void __stdcall getpeername(void*, void*, void*);
extern "C" __declspec(dllimport) void __stdcall getsockname(void*, void*, void*);
struct Object_141A0DDE0;
struct Object_141A0DF10;
struct Object_142A17370;
struct Object_142A1BE20;
struct Object_142A25800;
struct Object_142A28240;
struct Object_142A32370;
struct Object_142A19220;
struct Object_142A19220_1;
struct Object_142A19220
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    void* p30;                          // 0x30
    char _unk0x38[0x48];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x1A7];
    unsigned char n248;                 // 0x248
};
struct Object_142A19220_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_142A19220
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
};
struct Interface_142A19220_1
{
    virtual void vf0();
    virtual void vf1(void*, int, void*);
};

struct Object_142A19160
{
    void sub_0000000142A19160();   // 0x0000000142A19160
    void* _unk0x00[1];
};
extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
void sub_0000000141A0DF10(Object_141A0DF10*);   // 0x0000000141A0DF10
void sub_0000000142A19050(Object_141A0DDE0*);   // 0x0000000142A19050
void sub_0000000142A1BE20(Object_142A1BE20*, int);   // 0x0000000142A1BE20
void sub_0000000142A1C640(void*, void*);   // 0x0000000142A1C640
int sub_0000000142A28240(Object_142A28240*);   // 0x0000000142A28240
void sub_0000000142A32370(Object_142A32370*, Object_142A25800*);   // 0x0000000142A32370

// 0x0000000142A19220
void sub_0000000142A19220(Object_142A19220* pArg1)
{
#line 745 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT_TEXT(!pArg1->n10, "m_protocol == bsConnectionProtocol::TCP");
    int nLocal1 = 4;
    int nLocal2;
    switch (getsockopt(pArg1->p18, 0xFFFF, 0x1007, &nLocal2, &nLocal1))
    {
    case 0:
    {
        if (nLocal2)
        {
            void* pLocal3 = ((Object_142A19220_1*)g_000000014AFBF2D0)->p10;
            sub_0000000142A32370((Object_142A32370*)pLocal3, (Object_142A25800*)pArg1);
            sub_0000000142A1C640(pArg1, pArg1->p18);
            pArg1->p18 = (void*)0xFFFFFFFFFFFFFFFFULL;
            sub_0000000142A1BE20((Object_142A1BE20*)pArg1, 7);
            sub_0000000142A28240((Object_142A28240*)pArg1);
            sub_0000000142A19050((Object_141A0DDE0*)pArg1);
            void* pLocal4 = pArg1->p30;
            sub_0000000140421040(&pArg1->n248);
            if (pLocal4)
            {
                ((Interface_142A19220*)pLocal4)->vf2(pArg1, &pArg1->n80);
            }
        }
        else
        {
            sub_0000000142A1BE20((Object_142A1BE20*)pArg1, 6);
            sub_0000000142A28240((Object_142A28240*)pArg1);
            sub_0000000142A19050((Object_141A0DDE0*)pArg1);
            void* pLocal5 = pArg1->p30;
            sub_0000000140421040(&pArg1->n248);
            int nLocal6 = 32;
            getpeername(pArg1->p18, &pArg1->n80, &nLocal6);
            nLocal6 = 32;
            getsockname(pArg1->p18, &pArg1->nA0, &nLocal6);
            if (pLocal5)
            {
                ((Interface_142A19220_1*)pLocal5)->vf1(pArg1, 0, &pArg1->n80);
            }
        }
        sub_000000014107AFC0(&pArg1->n248);
        ((Object_142A19160*)pArg1)->sub_0000000142A19160();
        sub_0000000141A0DF10((Object_141A0DF10*)pArg1);
    }
    }
}
