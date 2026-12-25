// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142E3F2C0;
struct Object_142E3F2C0
{
    char _unk0x00[0x540];
    unsigned char n540;                 // 0x540
    char _unk0x541[0xF];
    unsigned char n550;                 // 0x550
    char _unk0x551[0x9B];
    int n5EC;                           // 0x5EC
    unsigned char n5F0;                 // 0x5F0
    char _unk0x5F1[0x17];
    unsigned int n608;                  // 0x608
};

extern unsigned char g_000000014B021F1B;   // 0x000000014B021F1B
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

// 0x0000000142E3F2C0
bool sub_0000000142E3F2C0(Object_142E3F2C0* pArg1, void* pArg2, void* pArg3)
{
    do
    {
        if (!g_000000014B021F1B && sub_0000000142DF6CC0(&pArg1->n540) != sub_0000000142DF6DE0(&pArg1->n550))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SRibbon_DrawRequest,class PopcornUberPolicy>::_InsertDrawRequest", 109, (void*)"m_DrawRequests.Count() == m_RendererCaches.Count()", (void*)"m_DrawRequests.Count() == m_RendererCaches.Count()", (void*)"m_DrawRequests.Count() == m_RendererCaches.Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021F1B = 1;
            }
        }
    } while (false);
    if (pArg1->n608 == -1 || (unsigned int)sub_0000000142DF6CC0(&pArg1->n540) < pArg1->n608)
    {
        void* pLocal1 = &pArg1->n550;
        int nLocal2;
        int nLocal4;
        void* pLocal3;
        if (!(!sub_0000000141A459A0(sub_0000000142DB2B50(pLocal1, &nLocal2, pArg3)) ? (sub_0000000141A7AC00(sub_0000000142DA4FF0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SRibbon_DrawRequest,class PopcornUberPolicy>::_InsertDrawRequest", 113, (void*)"m_RendererCaches.PushBack(rendererCache).Valid()", (void*)"m_RendererCaches.PushBack(rendererCache).Valid()", (void*)"m_RendererCaches.PushBack(rendererCache).Valid()") ? (__debugbreak(), false) : false) : true) || (pLocal3 = &pArg1->n540, !(!sub_0000000141A459A0(sub_0000000142DB1B70(pLocal3, &nLocal4, &pArg2)) ? (sub_0000000141A7AC00(sub_0000000142DA5000(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SRibbon_DrawRequest,class PopcornUberPolicy>::_InsertDrawRequest", 114, (void*)"m_DrawRequests.PushBack(drawRequest).Valid()", (void*)"m_DrawRequests.PushBack(drawRequest).Valid()", (void*)"m_DrawRequests.PushBack(drawRequest).Valid()") ? (__debugbreak(), false) : false) : true)))
        {
            return false;
        }
        int nLocal5 = sub_0000000142E17FC0(pArg2);
        int nLocal6 = pArg1->n5EC;
        pArg1->n5EC = nLocal6 + nLocal5;
        void* pLocal7 = &pArg1->n5F0;
        sub_0000000141EC8490(pLocal7, sub_0000000142DF2120(pArg2));
        return true;
    }
    return false;
}
