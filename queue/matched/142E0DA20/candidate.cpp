// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142E0DA20;
struct Object_142E0DA20_1;
struct Object_142E0DA20
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_142E0DA20_1
{
    void* p00;                          // 0x00
};

extern unsigned char g_000000014B021FBE;   // 0x000000014B021FBE
extern unsigned char g_000000014B021FBF;   // 0x000000014B021FBF
void* sub_00000001414CD030();   // 0x00000001414CD030
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs the result is used here as bool
void* sub_0000000141A5BF80(void*, int, void*, void*, int, void*, void*);   // 0x0000000141A5BF80
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000141A5D650(void*);   // 0x0000000141A5D650
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000141C8C080(void*);   // 0x0000000141C8C080
void* sub_0000000142DA5010();   // 0x0000000142DA5010
void* sub_0000000142DDDCC0(void*);   // 0x0000000142DDDCC0
// iblis: differs the result is used here
void* sub_0000000142DE7A80(void*, int);   // 0x0000000142DE7A80
void sub_0000000142E150D0(void*);   // 0x0000000142E150D0
void sub_0000000142E15B50(void*, void*);   // 0x0000000142E15B50
bool sub_0000000142E214D0(void*);   // 0x0000000142E214D0
void sub_0000000142E2D740(void*, void*);   // 0x0000000142E2D740
bool sub_0000000142E4DBD0(void*, void*, void*, void*, void*);   // 0x0000000142E4DBD0
void* sub_000000014470FDA0(void*, void*);   // 0x000000014470FDA0
void sub_00000001447102C0(void*, void*);   // 0x00000001447102C0

// 0x0000000142E0DA20
bool sub_0000000142E0DA20(Object_142E0DA20* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n60;
    int nLocal2;
    sub_0000000142E15B50(pLocal1, &nLocal2);
    do
    {
        if (!g_000000014B021FBE && !sub_0000000141A459A0(&nLocal2))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_draw_requests.h", (void*)"PopcornFX::Drawers::TDrawRequests<class PopcornFX::Drawers::TDrawRequests_DefaultPolicy<class PopcornFX::CRendererDataRibbon,struct PopcornFX::Drawers::SRibbon_DrawRequest> >::LockAndLoad", 365, (void*)"dri.Valid()", (void*)"dri.Valid()", (void*)"dri.Valid()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021FBE = 1;
            }
        }
    } while (false);
    if (!sub_0000000141A459A0(&nLocal2))
    {
        return false;
    }
    void* pLocal3 = &pArg1->n60;
    if (!((Object_142E0DA20_1*)sub_0000000142DE7A80(pLocal3, sub_0000000141A5D650(&nLocal2)))->p00)
    {
        void* pLocal4 = sub_0000000141A5BF80((void*)128, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_draw_requests.h", 370, (void*)"bool __cdecl PopcornFX::Drawers::TDrawRequests<class PopcornFX::Drawers::TDrawRequests_DefaultPolicy<class PopcornFX::CRendererDataRibbon,struct PopcornFX::Drawers::SRibbon_DrawRequest> >::LockAndLoad(const class PopcornFX::CParticleMedium &,const class PopcornFX::CRendererDataRibbon *)", sub_00000001414CD030());
        void* pLocal5;
        if (pLocal4)
        {
            pLocal5 = sub_0000000142DDDCC0(pLocal4);
        }
        else
        {
            pLocal5 = 0;
        }
        void* pLocal6 = &pArg1->n60;
        ((Object_142E0DA20_1*)sub_0000000142DE7A80(pLocal6, sub_0000000141A5D650(&nLocal2)))->p00 = pLocal5;
        void* pLocal7 = &pArg1->n60;
        unsigned char nLocal9;
        if (!((Object_142E0DA20_1*)sub_0000000142DE7A80(pLocal7, sub_0000000141A5D650(&nLocal2)))->p00)
        {
            unsigned char nLocal8;
            if (sub_0000000141A7AC00(sub_0000000142DA5010(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_draw_requests.h", (void*)"PopcornFX::Drawers::TDrawRequests<class PopcornFX::Drawers::TDrawRequests_DefaultPolicy<class PopcornFX::CRendererDataRibbon,struct PopcornFX::Drawers::SRibbon_DrawRequest> >::LockAndLoad", 371, (void*)"m_DrawRequests[dri] != null", (void*)"m_DrawRequests[dri] != null", (void*)"m_DrawRequests[dri] != null"))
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
            return false;
        }
    }
    if (!sub_0000000141C8C080(pArg2))
    {
        sub_0000000142E150D0(&pArg1->n60);
        return false;
    }
    void* pLocal10 = pArg1;
    void* pLocal11 = sub_000000014470FDA0(pLocal10, sub_0000000141C8C080(pArg2));
    if (!pLocal11)
    {
        sub_0000000142E150D0(&pArg1->n60);
        return false;
    }
    void* pLocal12 = &pArg1->n60;
    void* pLocal13 = ((Object_142E0DA20_1*)sub_0000000142DE7A80(pLocal12, sub_0000000141A5D650(&nLocal2)))->p00;
    if (!sub_0000000142E4DBD0(pArg1, pLocal13, pLocal11, pArg2, pArg3))
    {
        void* pLocal14 = pArg1;
        sub_00000001447102C0(pLocal14, pLocal11);
        sub_0000000142E2D740(pArg1, pLocal13);
        sub_0000000142E150D0(&pArg1->n60);
        return false;
    }
    do
    {
        if (!g_000000014B021FBF && !sub_0000000142E214D0(pLocal13))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_draw_requests.h", (void*)"PopcornFX::Drawers::TDrawRequests<class PopcornFX::Drawers::TDrawRequests_DefaultPolicy<class PopcornFX::CRendererDataRibbon,struct PopcornFX::Drawers::SRibbon_DrawRequest> >::LockAndLoad", 394, (void*)"dr.Valid()", (void*)"dr.Valid()", (void*)"dr.Valid()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021FBF = 1;
            }
        }
    } while (false);
    return true;
}
