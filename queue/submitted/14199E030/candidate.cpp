// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403B2FD0(D2AssertSite*, const char*, ...);   // 0x00000001403B2FD0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

struct Object_14199E030;
struct Object_1419CFB90;
struct Object_14199E030
{
    void* _unk0x00[4];
};

void* sub_00000001403555E0(void**, void**);   // 0x00000001403555E0
void sub_0000000140356950(void*);   // 0x0000000140356950
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void* sub_00000001419A18E0(void*, void*, void*, int, unsigned char);   // 0x00000001419A18E0
void* sub_00000001419A2F00(void*, void*);   // 0x00000001419A2F00
void sub_00000001419A3D20(void*);   // 0x00000001419A3D20
void* sub_00000001419CF9F0();   // 0x00000001419CF9F0
bool sub_00000001419CFB90(Object_1419CFB90*);   // 0x00000001419CFB90
void* sub_00000001419D0F70();   // 0x00000001419D0F70

// 0x000000014199E030
void* sub_000000014199E030(void* pArg1, void* pArg2)
{
    sub_00000001419D0F70();
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\PlatformServicesCom.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001419CFB90((Object_1419CFB90*)sub_00000001419CF9F0()), "!SaveSystem::Get().GetInstance().HasShutdown()", "Save System has already shutdown");
    void* pLocal1 = sub_0000000141974FF0();
    Object_14199E030 tLocal2;
    void* pLocal3 = sub_00000001419A2F00(&tLocal2, pArg2);
    void* pLocal4;
    sub_00000001419A18E0(pLocal1, &pLocal4, pLocal3, 1, 1);
    sub_00000001419A3D20(&tLocal2);
    sub_00000001403555E0((void**)pArg1, &pLocal4);
    sub_0000000140356950(&pLocal4);
    sub_000000014041C7D0(pArg2);
    return pArg1;
}
