// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

struct Object_142E199C0;
struct Object_142E199C0_1;
struct Object_142E199C0_2;
struct Object_142E199C0_3;
struct Object_142E199C0_4;
struct Object_142E199C0_5;
struct Object_142E199C0
{
    long long _unk0x00[2];
};
struct Object_142E199C0_1
{
    void* _unk0x00[2];
};
struct Object_142E199C0_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_142E199C0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_142E199C0_4
{
    char _unk0x00[0x228];
    unsigned char n228;                 // 0x228
    char _unk0x229[0xA7];
    unsigned char n2D0;                 // 0x2D0
};
struct Object_142E199C0_5
{
    unsigned char n00;                  // 0x00
};
struct Interface_142E199C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};

extern char g_0000000149A66D68[];   // 0x0000000149A66D68
extern unsigned char g_000000014B021E44;   // 0x000000014B021E44
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs the result is used here as bool
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
bool sub_00000001421105D0(void*, void*);   // 0x00000001421105D0
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
void* sub_0000000142DA4EF0();   // 0x0000000142DA4EF0
void sub_0000000142DB2B50(void*, void*, void*);   // 0x0000000142DB2B50
void* sub_0000000142DE8AC0(void*);   // 0x0000000142DE8AC0
void* sub_0000000142E04730(void*);   // 0x0000000142E04730
bool sub_0000000142E0E400(void*, void*, void*);   // 0x0000000142E0E400
void sub_0000000142E11E90(void*, void*, void*, void*);   // 0x0000000142E11E90

// 0x0000000142E199C0
void sub_0000000142E199C0(Object_142E199C0_3* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_142E199C0 tLocal1;
    static int s_t149A66D84 = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"FrameCollector::Walk triangles"));
    Object_142E199C0_1 tLocal2;
    tracy::ZoneScoped(&tLocal2, g_0000000149A66D68, 1);
    do
    {
        if (!g_000000014B021E44)
        {
            void* pLocal3 = &((Object_142E199C0_2*)sub_0000000142DE8AC0(pArg2))->n18;
            if (!sub_00000001421105D0(pLocal3, 0))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::RenderersWalk", 668, (void*)"renderer->m_RendererCache != null", (void*)"renderer->m_RendererCache != null", (void*)"renderer->m_RendererCache != null"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021E44 = 1;
                }
            }
        }
    } while (false);
    Object_142E199C0_4* pLocal4 = (Object_142E199C0_4*)pArg1->p20;
    if (nArg4)
    {
        void* pLocal5 = &pLocal4->n228;
        sub_0000000142E11E90(pLocal5, pArg3, sub_0000000142E04730(pArg2), &((Object_142E199C0_5*)((Object_142E199C0_5*)(&pLocal4->n2D0)))->n00);
    }
    else
    {
        void* pLocal7 = &pLocal4->n228;
        if (!sub_0000000142E0E400(pLocal7, pArg3, sub_0000000142E04730(pArg2)))
        {
            sub_000000014033AAB0(&tLocal2);
            return;
        }
        void* pLocal8 = &pLocal4->n2D0;
        int pLocal9;
        sub_0000000142DB2B50(pLocal8, &pLocal9, &((Object_142E199C0_2*)sub_0000000142DE8AC0(pArg2))->n18);
        unsigned char nLocal11;
        if (!sub_0000000141A459A0(&pLocal9))
        {
            unsigned char nLocal10;
            if (sub_0000000141A7AC00(sub_0000000142DA4EF0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::RenderersWalk", 682, (void*)"mati.Valid()", (void*)"mati.Valid()", (void*)"mati.Valid()"))
            {
                __debugbreak();
                nLocal10 = 0;
            }
            else
            {
                nLocal10 = 0;
            }
            nLocal11 = nLocal10;
        }
        else
        {
            nLocal11 = 1;
        }
        if (!nLocal11)
        {
            sub_000000014033AAB0(&tLocal2);
            return;
        }
        ((Interface_142E199C0*)pArg1->p08)->vf2(&((Object_142E199C0_2*)sub_0000000142DE8AC0(pArg2))->n18);
    }
    sub_000000014033AAB0(&tLocal2);
}
