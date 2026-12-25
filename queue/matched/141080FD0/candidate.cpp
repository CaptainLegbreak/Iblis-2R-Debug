// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000141083B30(D2AssertSite*, const char*, ...);   // 0x0000000141083B30
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000141083B30(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_141080FD0;
struct Object_141080FD0_1;
struct Object_141080FD0_2;
struct Object_141080FD0_3;
struct Object_141080FD0_4;
struct Object_141080FD0
{
    void* _unk0x00[3];
};
struct Object_141080FD0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_141080FD0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_141080FD0_3
{
    void* p00;                          // 0x00
};
struct Object_141080FD0_4
{
    unsigned char n00;                  // 0x00
};
struct Interface_141080FD0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

extern char g_0000000145DFBB48[];   // 0x0000000145DFBB48
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014108ABC0(void*, void*);   // 0x000000014108ABC0
void* sub_000000014108F450(void*, void*, unsigned char);   // 0x000000014108F450
void* sub_000000014108F720(void*, void*);   // 0x000000014108F720
void* sub_000000014109A580(void*);   // 0x000000014109A580
bool sub_000000014109B330(void*);   // 0x000000014109B330
void* sub_000000014109B540(void*);   // 0x000000014109B540
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
namespace EntitySystem { 
void ExecuteDeferredOperations(void*);   // 0x00000001416F7430
}
void sub_00000001416F7970(void*);   // 0x00000001416F7970
void sub_00000001416FD8A0();   // 0x00000001416FD8A0
void sub_00000001416FD8D0();   // 0x00000001416FD8D0
void WaitForAsyncVfxAttributesJob();   // 0x00000001416FD900
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
namespace Renderer { 
void Flush(void*);   // 0x0000000142B87080
}
void WaitForAsyncTileTerrainJob();   // 0x0000000142D57A70

namespace TranslationManager {
// 0x0000000141080FD0
void GameClose(void* pArg1, void* pArg2)
{
    Object_141080FD0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145DFBB48, 1);
    sub_00000001416FD8A0();
    sub_00000001416FD8D0();
    WaitForAsyncVfxAttributesJob();
    WaitForAsyncTileTerrainJob();
    void* pLocal2 = pArg1;
    Object_141080FD0_1* pLocal3 = (Object_141080FD0_1*)sub_000000014109A580(pLocal2);
    void* pLocal4 = sub_000000014109B540(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_141080FD0_1*)(&pLocal3->n08))
    {
        void* pLocal5 = pLocal3->p00;
        ((Interface_141080FD0*)pLocal5)->vf4();
    }
    EntitySystem::ExecuteDeferredOperations(EntitySystem::GetInstance());
    sub_00000001416F7970(EntitySystem::GetInstance());
    void* pLocal6 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_141080FD0_2 tLocal9 = {};
    void* pLocal8;
    void* pLocal7 = sub_000000014108F450(pLocal6, &pLocal8, tLocal9.n00);
    void* pLocal11;
    void* pLocal10 = ((Object_141080FD0_3*)sub_000000014108F720(&pLocal11, &pLocal6))->p00;
    sub_000000014108ABC0(pLocal7, pLocal10);
    Object_141080FD0_4 tLocal13 = {};
    void* pLocal12;
#line 294 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\translation.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_000000014109B330(sub_000000014108F450(pLocal6, &pLocal12, tLocal13.n00)), "registry->view<VfxComponent>().empty()", "We're shutting down physics but VFX components still exist - this is not supported and can lead to crashes if those effects try to do raycasts!");
    Renderer::Flush(Renderer::GetInstance());
    sub_000000014033AAB0(&tLocal1);
}
}
