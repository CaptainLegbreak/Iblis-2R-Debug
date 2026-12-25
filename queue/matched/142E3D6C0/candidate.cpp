// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142E3D6C0;
struct Object_142E3D6C0
{
    char _unk0x00[0x360];
    unsigned char n360;                 // 0x360
    char _unk0x361[0xF];
    unsigned char n370;                 // 0x370
    char _unk0x371[0x7B];
    int n3EC;                           // 0x3EC
    unsigned char n3F0;                 // 0x3F0
    char _unk0x3F1[0x17];
    unsigned int n408;                  // 0x408
};

extern unsigned char g_000000014B021F72;   // 0x000000014B021F72
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs the result is used here
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void sub_0000000141EC8490(void*, void*);   // 0x0000000141EC8490
void* sub_0000000142DA4FF0();   // 0x0000000142DA4FF0
void* sub_0000000142DA5000();   // 0x0000000142DA5000
void* sub_0000000142DB1790(void*, void*, void*);   // 0x0000000142DB1790
void* sub_0000000142DB2B50(void*, void*, void*);   // 0x0000000142DB2B50
// iblis: differs the result is used here
void* sub_0000000142DF2120(void*);   // 0x0000000142DF2120
int sub_0000000142DF6C80(void*);   // 0x0000000142DF6C80
int sub_0000000142DF6DE0(void*);   // 0x0000000142DF6DE0
int sub_0000000142E17FC0(void*);   // 0x0000000142E17FC0

// 0x0000000142E3D6C0
bool sub_0000000142E3D6C0(Object_142E3D6C0* pArg1, void* pArg2, void* pArg3)
{
    do
    {
        if (!g_000000014B021F72 && sub_0000000142DF6C80(&pArg1->n360) != sub_0000000142DF6DE0(&pArg1->n370))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SLight_DrawRequest,class PopcornLightPolicy>::_InsertDrawRequest", 109, (void*)"m_DrawRequests.Count() == m_RendererCaches.Count()", (void*)"m_DrawRequests.Count() == m_RendererCaches.Count()", (void*)"m_DrawRequests.Count() == m_RendererCaches.Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021F72 = 1;
            }
        }
    } while (false);
    if (pArg1->n408 == -1 || (unsigned int)sub_0000000142DF6C80(&pArg1->n360) < pArg1->n408)
    {
        void* pLocal1 = &pArg1->n370;
        int nLocal4;
        void* pLocal3;
        int nLocal2;
        if (!(!sub_0000000141A459A0(sub_0000000142DB2B50(pLocal1, &nLocal2, pArg3)) ? (sub_0000000141A7AC00(sub_0000000142DA4FF0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SLight_DrawRequest,class PopcornLightPolicy>::_InsertDrawRequest", 113, (void*)"m_RendererCaches.PushBack(rendererCache).Valid()", (void*)"m_RendererCaches.PushBack(rendererCache).Valid()", (void*)"m_RendererCaches.PushBack(rendererCache).Valid()") ? (__debugbreak(), false) : false) : true) || (pLocal3 = &pArg1->n360, !(!sub_0000000141A459A0(sub_0000000142DB1790(pLocal3, &nLocal4, &pArg2)) ? (sub_0000000141A7AC00(sub_0000000142DA5000(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SLight_DrawRequest,class PopcornLightPolicy>::_InsertDrawRequest", 114, (void*)"m_DrawRequests.PushBack(drawRequest).Valid()", (void*)"m_DrawRequests.PushBack(drawRequest).Valid()", (void*)"m_DrawRequests.PushBack(drawRequest).Valid()") ? (__debugbreak(), false) : false) : true)))
        {
            return false;
        }
        int nLocal5 = sub_0000000142E17FC0(pArg2);
        int nLocal6 = pArg1->n3EC;
        pArg1->n3EC = nLocal6 + nLocal5;
        void* pLocal7 = &pArg1->n3F0;
        sub_0000000141EC8490(pLocal7, sub_0000000142DF2120(pArg2));
        return true;
    }
    return false;
}
