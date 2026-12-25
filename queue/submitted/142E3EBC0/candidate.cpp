// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142E3EBC0;
struct Object_142E3EBC0
{
    char _unk0x00[0x270];
    unsigned char n270;                 // 0x270
    char _unk0x271[0xF];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x9B];
    int n31C;                           // 0x31C
    unsigned char n320;                 // 0x320
    char _unk0x321[0x17];
    unsigned int n338;                  // 0x338
};

extern unsigned char g_000000014B021F13;   // 0x000000014B021F13
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs the result is used here
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void sub_0000000141EC8490(void*, void*);   // 0x0000000141EC8490
void* sub_0000000142DA4FF0();   // 0x0000000142DA4FF0
void* sub_0000000142DA5000();   // 0x0000000142DA5000
void* sub_0000000142DB1B70(void*, void*, void*);   // 0x0000000142DB1B70
void* sub_0000000142DB2B50(void*, void*, void*);   // 0x0000000142DB2B50
// iblis: differs the result is used here
void* sub_0000000142DF2120(void*);   // 0x0000000142DF2120
int sub_0000000142DF6CC0(void*);   // 0x0000000142DF6CC0
int sub_0000000142DF6DE0(void*);   // 0x0000000142DF6DE0
int sub_0000000142E17FC0(void*);   // 0x0000000142E17FC0

// 0x0000000142E3EBC0
bool sub_0000000142E3EBC0(Object_142E3EBC0* pArg1, void* pArg2, void* pArg3)
{
    do
    {
        if (!g_000000014B021F13 && sub_0000000142DF6CC0(&pArg1->n270) != sub_0000000142DF6DE0(&pArg1->n280))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SRibbon_DrawRequest,class PopcornDefaultBillboardPolicy>::_InsertDrawRequest", 109, (void*)"m_DrawRequests.Count() == m_RendererCaches.Count()", (void*)"m_DrawRequests.Count() == m_RendererCaches.Count()", (void*)"m_DrawRequests.Count() == m_RendererCaches.Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021F13 = 1;
            }
        }
    } while (false);
    if (pArg1->n338 == -1 || (unsigned int)sub_0000000142DF6CC0(&pArg1->n270) < pArg1->n338)
    {
        void* pLocal1 = &pArg1->n280;
        int nLocal4;
        int nLocal2;
        void* pLocal3;
        if (!(!sub_0000000141A459A0(sub_0000000142DB2B50(pLocal1, &nLocal2, pArg3)) ? (sub_0000000141A7AC00(sub_0000000142DA4FF0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SRibbon_DrawRequest,class PopcornDefaultBillboardPolicy>::_InsertDrawRequest", 113, (void*)"m_RendererCaches.PushBack(rendererCache).Valid()", (void*)"m_RendererCaches.PushBack(rendererCache).Valid()", (void*)"m_RendererCaches.PushBack(rendererCache).Valid()") ? (__debugbreak(), false) : false) : true) || (pLocal3 = &pArg1->n270, !(!sub_0000000141A459A0(sub_0000000142DB1B70(pLocal3, &nLocal4, &pArg2)) ? (sub_0000000141A7AC00(sub_0000000142DA5000(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SRibbon_DrawRequest,class PopcornDefaultBillboardPolicy>::_InsertDrawRequest", 114, (void*)"m_DrawRequests.PushBack(drawRequest).Valid()", (void*)"m_DrawRequests.PushBack(drawRequest).Valid()", (void*)"m_DrawRequests.PushBack(drawRequest).Valid()") ? (__debugbreak(), false) : false) : true)))
        {
            return false;
        }
        int nLocal5 = sub_0000000142E17FC0(pArg2);
        int nLocal6 = pArg1->n31C;
        pArg1->n31C = nLocal6 + nLocal5;
        void* pLocal7 = &pArg1->n320;
        sub_0000000141EC8490(pLocal7, sub_0000000142DF2120(pArg2));
        return true;
    }
    return false;
}
