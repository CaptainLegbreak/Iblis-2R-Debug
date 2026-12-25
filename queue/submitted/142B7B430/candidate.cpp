// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE550(D2AssertSite*, const char*, ...);   // 0x00000001403AE550
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE550(&site, message); }() && (__debugbreak(), 0))))

struct Object_142B7B430;
struct Object_142CC1EF0;
struct Object_142CC1F10;
struct Object_142FF1670;
struct Renderer;
struct sub_0000000142E6F140_Object;
struct Object_142B7B430
{
    char _unk0x00[0x18];
};
struct Renderer
{
    char _unk0x00[0x1383BC];
    unsigned char n1383BC;                  // 0x1383BC
    char _unk0x1383BD[0x3];
    unsigned char n1383C0;                  // 0x1383C0
};
struct Object_142FF1670
{
    char _unk0x00[0x40];
};

extern char g_00000001479BE468[];   // 0x00000001479BE468
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_00000001411196D0(void*);   // 0x00000001411196D0
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void* sub_0000000142B83A00(void*);   // 0x0000000142B83A00
void* sub_0000000142B83AE0(void*);   // 0x0000000142B83AE0
void sub_0000000142BD2AB0(void*, void*, void*);   // 0x0000000142BD2AB0
void sub_0000000142C0F400(void*);   // 0x0000000142C0F400
bool sub_0000000142CC1EF0(Object_142CC1EF0*);   // 0x0000000142CC1EF0
bool sub_0000000142CC1F10(Object_142CC1F10*);   // 0x0000000142CC1F10
bool sub_0000000142CEBC40(void*);   // 0x0000000142CEBC40
void sub_0000000142FF1670(Object_142FF1670*, sub_0000000142E6F140_Object*);   // 0x0000000142FF1670

// 0x0000000142B7B430
void UpdateFrustumCulling(Renderer* pArg1)
{
    Object_142B7B430 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479BE468, 1);
    void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
    sub_0000000142E6F140_Object* pLocal3 = (sub_0000000142E6F140_Object*)sub_0000000142B837F0(pArg1);
    if (sub_0000000142CC1F10((Object_142CC1F10*)pArg1) && sub_00000001411196D0(pArg1))
        pLocal3 = (sub_0000000142E6F140_Object*)sub_0000000142B83AE0(pArg1);
    else if (sub_0000000142CC1EF0((Object_142CC1EF0*)pArg1) && sub_00000001411196D0(pArg1))
        pLocal3 = (sub_0000000142E6F140_Object*)sub_0000000142B83A00(pArg1);
    Object_142FF1670 tLocal4;
    sub_0000000142FF1670(&tLocal4, pLocal3);
    if (pArg1->n1383BC)
    {
#line 5017 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
        D2_ASSERT_TEXT_MESSAGE(sub_0000000142CEBC40(&pArg1->n1383C0), "m_frustumCullJobs.empty()", "New game model cull jobs were started before previous batch finished!");
        sub_0000000142BD2AB0(pLocal2, &pArg1->n1383C0, &tLocal4);
    }
    else
        sub_0000000142C0F400(pLocal2);
    sub_000000014033AAB0(&tLocal1);
}
