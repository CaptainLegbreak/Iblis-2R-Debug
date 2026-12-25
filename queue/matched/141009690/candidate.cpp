// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141009690;
struct Object_141009690_1;
struct Object_141009690_2;
struct Object_141024AF0;
struct Object_141024C50;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct RenderGraph;
struct sub_0000000142EF6520_Object;
struct Object_141009690_2
{
    char _unk0x00[0x18];
};
struct Object_141009690_1
{
    char _unk0x00[0x10];
};
struct Object_141009690
{
    char _unk0x00[0x1F0];
};
struct Object_141024C50
{
    char _unk0x00[0x10];
};
struct Object_141024AF0
{
    unsigned char n00;                      // 0x00
};

extern unsigned char g_000000014A8ECFE4;   // 0x000000014A8ECFE4
extern unsigned char g_000000014A8ECFE6;   // 0x000000014A8ECFE6
extern void* g_000000014A96B770;   // 0x000000014A96B770
extern void* g_000000014A96B778;   // 0x000000014A96B778
extern unsigned char g_000000014AA30C51;   // 0x000000014AA30C51
extern unsigned char g_000000014AFC5130;   // 0x000000014AFC5130
bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60
float sub_000000014101D2E0(void*);   // 0x000000014101D2E0
void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141024610(void*);   // 0x0000000141024610
void* sub_0000000141024690(void*);   // 0x0000000141024690
void* sub_0000000141024AF0(Object_141024AF0*);   // 0x0000000141024AF0
void* sub_0000000141024C50(Object_141024C50*, Object_141024C50*);   // 0x0000000141024C50
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void sub_000000014298F7A0();   // 0x000000014298F7A0
void sub_000000014298FC00();   // 0x000000014298FC00
void* sub_000000014298FFD0();   // 0x000000014298FFD0
int sub_00000001429F2FB0(void*);   // 0x00000001429F2FB0
void* sub_0000000142A10300();   // 0x0000000142A10300
unsigned char* GetInstance();   // 0x0000000142B78350
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF5C00(void*, void*, unsigned char, unsigned char, int);   // 0x0000000142EF5C00
void sub_0000000142EF64C0(void*, void*);   // 0x0000000142EF64C0
void sub_0000000142EF6520(sub_0000000142EF6520_Object*);   // 0x0000000142EF6520
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void* sub_0000000142F03E60(RenderGraph*, int, unsigned char);   // 0x0000000142F03E60
void sub_00000001439B89C0(unsigned char);   // 0x00000001439B89C0
void sub_00000001439B8A60(void*, void*);   // 0x00000001439B8A60
void sub_00000001439BA0F0(void*, void*);   // 0x00000001439BA0F0
void sub_00000001439C07C0();   // 0x00000001439C07C0

// 0x0000000141009690
void sub_0000000141009690()
{
#line 2316 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(g_000000014A96B770 && g_000000014A96B778, "pm.present_target.texture != nullptr && pm.present_target.renderTargetView != nullptr");
    if (g_000000014AA30C51 && D2HDGetHDRendererOn())
        sub_00000001429F2FB0(&g_000000014AA30C51);
    sub_00000001439B89C0(g_000000014AFC5130);
    if (g_000000014A8ECFE4)
    {
        g_000000014A8ECFE4 = 0;
        sub_000000014298FC00();
    }
    else if (g_000000014A8ECFE6)
    {
        g_000000014A8ECFE6 = 0;
        sub_0000000142A10300();
    }
    else
        sub_000000014298F7A0();
    RenderGraph* pLocal1 = (RenderGraph*)sub_0000000141024AF0((Object_141024AF0*)GetInstance());
    sub_0000000142EF6520_Object** pLocal2 = (sub_0000000142EF6520_Object**)sub_0000000142F03E60(pLocal1, 1, 1);
    sub_0000000142EF6520_Object* pLocal3 = *pLocal2;
    sub_0000000142EF4E30(pLocal3, -1, (char const*)"ImGui");
    void* pLocal4 = sub_0000000142EF8B50();
    sub_0000000142EF6520_Object* pLocal5 = *pLocal2;
    sub_0000000142EF9590(pLocal4, pLocal5, (void*)"ImGui", nullptr, 0);
    void* pLocal6 = sub_0000000141024610(*pLocal2);
    void* pLocal7 = sub_0000000141024690(*pLocal2);
    sub_00000001439BA0F0(pLocal7, pLocal6);
    sub_0000000142EF6520_Object* pLocal8 = *pLocal2;
    sub_0000000142EF5C00(pLocal8, g_000000014A96B770, 10, 9, -1);
    Object_141009690 tLocal9;
    sub_000000014101D2E0(&tLocal9);
    Object_141009690_1 tLocal10;
    Object_141024C50* pLocal11 = (Object_141024C50*)sub_0000000141023EC0(&tLocal9, &tLocal10, g_000000014A96B778);
    Object_141024C50 tLocal12;
    void* pLocal13 = sub_0000000141024C50(pLocal11, &tLocal12);
    Object_141009690_2 tLocal14;
    sub_0000000141025160(pLocal13, &tLocal14);
    sub_0000000142EF6520_Object* pLocal15 = *pLocal2;
    sub_0000000142EF64C0(pLocal15, &tLocal9);
    void* pLocal16 = sub_000000014298FFD0();
    void* pLocal17 = sub_0000000141024610(*pLocal2);
    sub_00000001439B8A60(pLocal17, pLocal16);
    sub_0000000142EF6520(*pLocal2);
    sub_0000000142EF6520_Object* pLocal18 = *pLocal2;
    sub_0000000142EF5C00(pLocal18, g_000000014A96B770, 9, 10, -1);
    Object_142EF9930_1* pLocal19 = (Object_142EF9930_1*)sub_0000000142EF8B50();
    sub_0000000142EF6520_Object* pLocal20 = *pLocal2;
    sub_0000000142EF9930(pLocal19, (Object_142EF9930*)pLocal20);
    sub_0000000142EF4D80(*pLocal2);
    sub_00000001439C07C0();
}
