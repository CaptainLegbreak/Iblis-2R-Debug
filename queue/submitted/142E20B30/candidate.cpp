// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142DD9420;
struct Object_142E1D160;
struct S;
struct Object_142E20B30;
struct Object_142E20B30_1;
struct Object_142E20B30
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
    char _unk0x0F[0x1];
    int n10;                            // 0x10
};
struct Object_142E20B30_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
    char _unk0x20[0x81];
    unsigned char nA1;                  // 0xA1
    char _unk0xA2[0x6];
    unsigned char nA8;                  // 0xA8
};

extern unsigned char g_000000014B021E06;   // 0x000000014B021E06
extern unsigned char g_000000014B021E07;   // 0x000000014B021E07
void* sub_00000001414CD030();   // 0x00000001414CD030
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
int sub_0000000141A35DA0(void*, void*, int, void*, void*, void*, ...);   // 0x0000000141A35DA0
void* sub_0000000141A5BF80(void*, int, void*, void*, int, void*, void*);   // 0x0000000141A5BF80
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
bool sub_0000000141A7AC90(void*, void*, void*, int, void*, void*, void*, ...);   // 0x0000000141A7AC90
void* sub_0000000142DA4DE0();   // 0x0000000142DA4DE0
void* sub_0000000142DA4DF0();   // 0x0000000142DA4DF0
void* sub_0000000142DA4E00();   // 0x0000000142DA4E00
void* sub_0000000142DD9420(Object_142DD9420*);   // 0x0000000142DD9420
void sub_0000000142E1D120(void*, int);   // 0x0000000142E1D120
void sub_0000000142E1D140(void*, int);   // 0x0000000142E1D140
void sub_0000000142E1D160(Object_142E1D160*, unsigned char);   // 0x0000000142E1D160
void sub_0000000142E1D1A0(S*, unsigned char);   // 0x0000000142E1D1A0

// 0x0000000142E20B30
bool sub_0000000142E20B30(Object_142E20B30_1* pArg1, Object_142E20B30* pArg2)
{
    unsigned char nLocal2;
    if (!pArg2->p00)
    {
        unsigned char nLocal1;
        if (sub_0000000141A7AC00(sub_0000000142DA4DE0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::UpdateThread_Initialize", 45, (void*)"init.m_RenderDataFactory != null", (void*)"init.m_RenderDataFactory != null", (void*)"init.m_RenderDataFactory != null"))
        {
            __debugbreak();
            nLocal1 = 0;
        }
        else
        {
            nLocal1 = 0;
        }
        nLocal2 = nLocal1;
    }
    else
    {
        nLocal2 = 1;
    }
    if (!nLocal2)
    {
        return false;
    }
    unsigned char nLocal4;
    if (pArg1->p08)
    {
        unsigned char nLocal3;
        if (sub_0000000141A7AC90(sub_0000000142DA4DF0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::UpdateThread_Initialize", 47, (void*)"m_ParticleRenderDataFactory == null", (void*)"m_ParticleRenderDataFactory == null", (void*)"TFrameCollector::UpdateThread_Initialize only needs to be called once"))
        {
            __debugbreak();
            nLocal3 = 0;
        }
        else
        {
            nLocal3 = 0;
        }
        nLocal4 = nLocal3;
    }
    else
    {
        nLocal4 = 1;
    }
    if (!nLocal4)
    {
        return false;
    }
    pArg1->nA1 = pArg2->n0D;
    pArg1->p08 = pArg2->p00;
    do
    {
        if (!g_000000014B021E06 && pArg1->p18)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::UpdateThread_Initialize", 54, (void*)"m_FramePool == null", (void*)"m_FramePool == null", (void*)"m_FramePool == null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021E06 = 1;
            }
        }
    } while (false);
    void* pLocal5 = sub_0000000141A5BF80((void*)3992, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", 55, (void*)"bool __cdecl PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::UpdateThread_Initialize(struct PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::SFrameCollectorInit &)", sub_00000001414CD030());
    pArg1->p18 = pLocal5 ? sub_0000000142DD9420((Object_142DD9420*)pLocal5) : 0;
    unsigned char nLocal7;
    if (!pArg1->p18)
    {
        unsigned char nLocal6;
        if (sub_0000000141A7AC00(sub_0000000142DA4E00(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::UpdateThread_Initialize", 56, (void*)"m_FramePool != null", (void*)"m_FramePool != null", (void*)"m_FramePool != null"))
        {
            __debugbreak();
            nLocal6 = 0;
        }
        else
        {
            nLocal6 = 0;
        }
        nLocal7 = nLocal6;
    }
    else
    {
        nLocal7 = 1;
    }
    if (!nLocal7)
    {
        return false;
    }
    do
    {
        if (!g_000000014B021E07 && (pArg2->n08 <= 0 || pArg2->n08 >= 128))
        {
            switch (sub_0000000141A35DA0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::UpdateThread_Initialize", 59, (void*)"init.m_EnabledRenderers > 0 && init.m_EnabledRenderers < (1 << ERendererClass::__MaxRendererClass)", (void*)"init.m_EnabledRenderers > 0 && init.m_EnabledRenderers < (1 << ERendererClass::__MaxRendererClass)", (void*)"Make sure to initialize the FrameCollector with valid collected renderers. (see ps_renderer_enums.h)"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021E07 = 1;
            }
        }
    } while (false);
    void* pLocal8 = &pArg1->n10;
    sub_0000000142E1D140(pLocal8, pArg2->n08);
    void* pLocal9 = &pArg1->n10;
    sub_0000000142E1D1A0((S*)pLocal9, pArg2->n0E);
    void* pLocal10 = &pArg1->nA8;
    sub_0000000142E1D120(pLocal10, pArg2->n10);
    void* pLocal11 = &pArg1->nA8;
    sub_0000000142E1D160((Object_142E1D160*)pLocal11, pArg2->n0C);
    return true;
}
