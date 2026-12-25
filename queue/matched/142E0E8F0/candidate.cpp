// The code of 0x0000000142E10CB0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_142E0E8F0;
struct Object_142E0E8F0_1;
struct Object_142E0E8F0_2;
struct Object_142E0E8F0_3;
struct Object_142E0E8F0_4;
struct Object_142E0E8F0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_142E0E8F0_1
{
    long long _unk0x00[2];
};
struct Object_142E0E8F0_2
{
    void* _unk0x00[2];
};
struct Object_142E0E8F0_3
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                  // 0x78
};
struct Object_142E0E8F0_4
{
    void* p00;                          // 0x00
};

extern char g_0000000149A67610[];   // 0x0000000149A67610
extern unsigned char g_000000014B021FCD;   // 0x000000014B021FCD
extern unsigned char g_000000014B021FCE;   // 0x000000014B021FCE
extern unsigned char g_000000014B021FD4;   // 0x000000014B021FD4
extern unsigned char g_000000014B021FD5;   // 0x000000014B021FD5
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001414CD030();   // 0x00000001414CD030
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs the result is used here as bool
void* sub_0000000141A59FD0(void*, void*);   // 0x0000000141A59FD0
void sub_0000000141A5BBC0(void*);   // 0x0000000141A5BBC0
void* sub_0000000141A5BF80(void*, int, void*, void*, int, void*, void*);   // 0x0000000141A5BF80
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000141A5D650(void*);   // 0x0000000141A5D650
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
void* sub_0000000141C8C080(void*);   // 0x0000000141C8C080
bool sub_00000001421105D0(void*, void*);   // 0x00000001421105D0
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
void* sub_0000000142DA5020();   // 0x0000000142DA5020
void* sub_0000000142DA5030();   // 0x0000000142DA5030
void* sub_0000000142DA5040();   // 0x0000000142DA5040
void* sub_0000000142DB2B50(void*, void*, void*);   // 0x0000000142DB2B50
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000142DDCF50(void*);   // 0x0000000142DDCF50
// iblis: differs the result is used here
void* sub_0000000142DE7740(void*, int);   // 0x0000000142DE7740
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142DF46B0(void*);   // 0x0000000142DF46B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142E14CD0(void*);   // 0x0000000142E14CD0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142E15850(void*, void*);   // 0x0000000142E15850
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000142E21450(void*);   // 0x0000000142E21450
bool sub_0000000142E4DA90(void*, void*, void*, void*, void*);   // 0x0000000142E4DA90
// iblis: differs the result is used here as bool
namespace PopcornFX { namespace CParticleStreamToRenderContainer { 
void* AcquireStreamAsync(void*, void*);   // 0x000000014470F740
}}
void sub_0000000144710510(void*, void*);   // 0x0000000144710510

// 0x0000000142E0E8F0
unsigned char sub_0000000142E0E8F0(Object_142E0E8F0_3* pArg1, void* pArg2, Object_142E0E8F0* pArg3, void* pArg4)
{
    void* pLocal1 = 0;
    do
    {
        if (!g_000000014B021FCD && !pArg3)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_draw_requests.h", (void*)"PopcornFX::Drawers::TDrawRequests<class PopcornFX::Drawers::TDrawRequests_DefaultPolicy<class PopcornFX::CRendererDataBillboard,struct PopcornFX::Drawers::SBillboard_DrawRequest> >::LockAndLoadAsync", 308, (void*)"rendererDesc != null", (void*)"rendererDesc != null", (void*)"rendererDesc != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021FCD = 1;
            }
        }
    } while (false);
    do
    {
        if (!g_000000014B021FCE)
        {
            void* pLocal2 = &pArg3->n18;
            if (!sub_00000001421105D0(pLocal2, 0))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_draw_requests.h", (void*)"PopcornFX::Drawers::TDrawRequests<class PopcornFX::Drawers::TDrawRequests_DefaultPolicy<class PopcornFX::CRendererDataBillboard,struct PopcornFX::Drawers::SBillboard_DrawRequest> >::LockAndLoadAsync", 309, (void*)"rendererDesc->m_RendererCache != null", (void*)"rendererDesc->m_RendererCache != null", (void*)"rendererDesc->m_RendererCache != null"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021FCE = 1;
                }
            }
        }
    } while (false);
    if (!sub_0000000141C8C080(pArg2))
    {
        return 0;
    }
    Object_142E0E8F0_1 tLocal3;
    static int s_t149A6762C = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal3, (void*)"1-Dr Insert"));
    Object_142E0E8F0_2 tLocal4;
    tracy::ZoneScoped(&tLocal4, g_0000000149A67610, 1);
    void* pLocal5;
    sub_0000000141A59FD0(&pLocal5, &pArg1->n78);
    void* pLocal6 = &pArg1->n60;
    int nLocal7;
    sub_0000000142E15850(pLocal6, &nLocal7);
    unsigned char nLocal9;
    if (!sub_0000000141A459A0(&nLocal7))
    {
        unsigned char nLocal8;
        if (sub_0000000141A7AC00(sub_0000000142DA5020(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_draw_requests.h", (void*)"PopcornFX::Drawers::TDrawRequests<class PopcornFX::Drawers::TDrawRequests_DefaultPolicy<class PopcornFX::CRendererDataBillboard,struct PopcornFX::Drawers::SBillboard_DrawRequest> >::LockAndLoadAsync", 320, (void*)"dri.Valid()", (void*)"dri.Valid()", (void*)"dri.Valid()"))
        {
            __debugbreak();
            nLocal8 = 0;
        }
        else
        {
            nLocal8 = 0;
        }
        nLocal9 = nLocal8;
    }
    else
    {
        nLocal9 = 1;
    }
    if (!nLocal9)
    {
        unsigned char nLocal10 = 0;
        sub_0000000141A5BBC0(&pLocal5);
        sub_000000014033AAB0(&tLocal4);
        return (unsigned char)nLocal10;
    }
    void* pLocal11 = &pArg1->n60;
    if (!((Object_142E0E8F0_4*)sub_0000000142DE7740(pLocal11, sub_0000000141A5D650(&nLocal7)))->p00)
    {
        void* pLocal12 = sub_0000000141A5BF80((void*)0x78, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_draw_requests.h", 324, (void*)"bool __cdecl PopcornFX::Drawers::TDrawRequests<class PopcornFX::Drawers::TDrawRequests_DefaultPolicy<class PopcornFX::CRendererDataBillboard,struct PopcornFX::Drawers::SBillboard_DrawRequest> >::LockAndLoadAsync(const class PopcornFX::CParticleMedium &,const class PopcornFX::CRendererDataBillboard *,class PopcornFX::TArray<class PopcornFX::TRefPtr<class PopcornFX::IRendererCacheBase>,class PopcornFX::TArrayStaticController<0,8,8,0,2> > &)", sub_00000001414CD030());
        void* pLocal13;
        if (pLocal12)
        {
            pLocal13 = sub_0000000142DDCF50(pLocal12);
        }
        else
        {
            pLocal13 = 0;
        }
        void* pLocal14 = &pArg1->n60;
        ((Object_142E0E8F0_4*)sub_0000000142DE7740(pLocal14, sub_0000000141A5D650(&nLocal7)))->p00 = pLocal13;
        unsigned char nLocal16;
        if (!pLocal1)
        {
            unsigned char nLocal15;
            if (sub_0000000141A7AC00(sub_0000000142DA5030(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_draw_requests.h", (void*)"PopcornFX::Drawers::TDrawRequests<class PopcornFX::Drawers::TDrawRequests_DefaultPolicy<class PopcornFX::CRendererDataBillboard,struct PopcornFX::Drawers::SBillboard_DrawRequest> >::LockAndLoadAsync", 325, (void*)"dr != null", (void*)"dr != null", (void*)"dr != null"))
            {
                __debugbreak();
                nLocal15 = 0;
            }
            else
            {
                nLocal15 = 0;
            }
            nLocal16 = nLocal15;
        }
        else
        {
            nLocal16 = 1;
        }
        if (!nLocal16)
        {
            sub_0000000142E14CD0(&pArg1->n60);
            unsigned char nLocal17 = 0;
            sub_0000000141A5BBC0(&pLocal5);
            sub_000000014033AAB0(&tLocal4);
            return (unsigned char)nLocal17;
        }
    }
    void* pLocal18 = &pArg1->n60;
    pLocal1 = ((Object_142E0E8F0_4*)sub_0000000142DE7740(pLocal18, sub_0000000141A5D650(&nLocal7)))->p00;
    int nLocal19;
    unsigned char nLocal21;
    if (!sub_0000000141A459A0(sub_0000000142DB2B50(pArg4, &nLocal19, &pArg3->n18)))
    {
        unsigned char nLocal20;
        if (sub_0000000141A7AC00(sub_0000000142DA5040(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_draw_requests.h", (void*)"PopcornFX::Drawers::TDrawRequests<class PopcornFX::Drawers::TDrawRequests_DefaultPolicy<class PopcornFX::CRendererDataBillboard,struct PopcornFX::Drawers::SBillboard_DrawRequest> >::LockAndLoadAsync", 334, (void*)"outRendererCaches.PushBack(rendererDesc->m_RendererCache).Valid()", (void*)"outRendererCaches.PushBack(rendererDesc->m_RendererCache).Valid()", (void*)"outRendererCaches.PushBack(rendererDesc->m_RendererCache).Valid()"))
        {
            __debugbreak();
            nLocal20 = 0;
        }
        else
        {
            nLocal20 = 0;
        }
        nLocal21 = nLocal20;
    }
    else
    {
        nLocal21 = 1;
    }
    if (!nLocal21)
    {
        sub_0000000142E14CD0(&pArg1->n60);
        unsigned char nLocal22 = 0;
        sub_0000000141A5BBC0(&pLocal5);
        sub_000000014033AAB0(&tLocal4);
        return (unsigned char)nLocal22;
    }
    sub_0000000141A5BBC0(&pLocal5);
    sub_000000014033AAB0(&tLocal4);
    do
    {
        if (!g_000000014B021FD4 && !pLocal1)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_draw_requests.h", (void*)"PopcornFX::Drawers::TDrawRequests<class PopcornFX::Drawers::TDrawRequests_DefaultPolicy<class PopcornFX::CRendererDataBillboard,struct PopcornFX::Drawers::SBillboard_DrawRequest> >::LockAndLoadAsync", 340, (void*)"dr != null", (void*)"dr != null", (void*)"dr != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021FD4 = 1;
            }
        }
    } while (false);
    void* pLocal23 = pArg1;
    void* pLocal24 = PopcornFX::CParticleStreamToRenderContainer::AcquireStreamAsync(pLocal23, sub_0000000141C8C080(pArg2));
    if (!pLocal24)
    {
        sub_0000000142DF46B0(pLocal1);
        return 0;
    }
    if (!sub_0000000142E4DA90(pArg1, pLocal1, pLocal24, pArg2, pArg3))
    {
        sub_0000000142DF46B0(pLocal1);
        void* pLocal25 = pArg1;
        sub_0000000144710510(pLocal25, pLocal24);
        return 0;
    }
    do
    {
        if (!g_000000014B021FD5 && !sub_0000000142E21450(pLocal1))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_draw_requests.h", (void*)"PopcornFX::Drawers::TDrawRequests<class PopcornFX::Drawers::TDrawRequests_DefaultPolicy<class PopcornFX::CRendererDataBillboard,struct PopcornFX::Drawers::SBillboard_DrawRequest> >::LockAndLoadAsync", 357, (void*)"dr->Valid()", (void*)"dr->Valid()", (void*)"dr->Valid()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021FD5 = 1;
            }
        }
    } while (false);
    return 1;
}
