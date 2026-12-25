// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014034D0B0(D2AssertSite*, const char*, ...);   // 0x000000014034D0B0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014034D0B0(&site, message); }() && (__debugbreak(), 0))))

struct Object_142B83830;
struct Object_142B83830_1;
struct Object_142B83830_2;
struct Object_142B83830_3;
struct Object_142B83830_4;
struct Object_142B83830_4
{
    unsigned char n00;                      // 0x00
};
struct Object_142B83830_3
{
    void* _unk0x00[2];
};
struct Object_142B83830_2
{
    void* _unk0x00[2];
};
struct Object_142B83830_1
{
    void* _unk0x00[2];
};
struct Object_142B83830
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142C291B0(void*, void*);   // 0x0000000142C291B0
void sub_0000000142C5B8E0(void*, int);   // 0x0000000142C5B8E0
void* sub_0000000142C7A590(void*, void*, unsigned char);   // 0x0000000142C7A590
void* sub_0000000142C7A830(void*, void*, unsigned char);   // 0x0000000142C7A830
void* sub_0000000142C7C2D0(void*, void*);   // 0x0000000142C7C2D0
void* sub_0000000142CE3470(void*, void*);   // 0x0000000142CE3470
void* sub_0000000142CEE4D0(void*, void*);   // 0x0000000142CEE4D0

// 0x0000000142B83830
void sub_0000000142B83830(void* pArg1, void* activeCamera)
{
#line 1795 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
    D2_ASSERT_MESSAGE(activeCamera != nullptr, "Renderer::SetActiveCamera was passed null pointer");
    Object_142B83830 tLocal1 = {};
    void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
    unsigned char nLocal3 = tLocal1.n00;
    void* pLocal4;
    sub_0000000142C7A590(pLocal2, &pLocal4, nLocal3);
    Object_142B83830_1 tLocal5;
    void* pLocal6 = sub_0000000142CE3470(&pLocal4, &tLocal5);
    Object_142B83830_2 tLocal7;
    void* pLocal8 = sub_0000000142CEE4D0(&pLocal4, &tLocal7);
    if (sub_00000001406E5890(pLocal6, pLocal8))
    {
        void* pLocal9 = sub_00000001416F7360(EntitySystem::GetInstance());
        Object_142B83830_3 tLocal10;
        int nLocal11 = *(int*)sub_00000001406E6980(sub_0000000142CE3470(&pLocal4, &tLocal10));
        sub_0000000142C5B8E0(pLocal9, nLocal11);
    }
    Object_142B83830_4 tLocal12 = {};
    void* pLocal13 = sub_00000001416F7360(EntitySystem::GetInstance());
    unsigned char nLocal14 = tLocal12.n00;
    void* pLocal15;
    void* pLocal16 = sub_0000000142C7A830(pLocal13, &pLocal15, nLocal14);
    void* pLocal17;
    void* pLocal18 = *(void**)sub_0000000142C7C2D0(&pLocal17, &activeCamera);
    sub_0000000142C291B0(pLocal16, pLocal18);
}
