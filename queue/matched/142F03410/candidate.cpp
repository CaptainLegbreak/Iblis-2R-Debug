// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140891EC0(D2AssertSite*, const char*, ...);   // 0x0000000140891EC0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140891EC0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1419755C0;
struct Object_142F03410;
struct Object_142F03410_1;
struct Object_142F03410
{
    char _unk0x00[0x5828];
    unsigned char n5828;                // 0x5828
    char _unk0x5829[0x737];
    void* p5F60;                        // 0x5F60
    unsigned char n5F68;                // 0x5F68
};
struct Object_142F03410_1
{
    void* _unk0x00[3];
};

namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000141974FF0();   // 0x0000000141974FF0
unsigned char sub_00000001419755C0(Object_1419755C0*, int, unsigned char, int);   // 0x00000001419755C0
int sub_0000000142B359B0(void*, int);   // 0x0000000142B359B0
int sub_0000000142F11250(void*);   // 0x0000000142F11250
// iblis: differs the types here are placeholders, and the code is the same

namespace RenderGraph {
extern char g_0000000147B11E18[];   // 0x0000000147B11E18

// 0x0000000142F03410
void WaitForFrameWork(Object_142F03410* pArg1)
{
#line 435 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->n5F68, "m_graphExecuting", "Cannot end a RenderGraph frame that was never started. Call BeginFrameWork first.");
    Object_142F03410_1 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147B11E18, 1);
    while (sub_0000000142B359B0(&pArg1->n5828, 2) != sub_0000000142F11250(pArg1))
    {
        int nLocal2 = 0;
        void* pLocal3 = sub_0000000141974FF0();
        sub_00000001419755C0((Object_1419755C0*)pLocal3, 2, 255, 0);
    }
    sub_000000014033AAB0(&tLocal1);
    pArg1->n5F68 = 0;
    pArg1->p5F60 = 0;
}
}
