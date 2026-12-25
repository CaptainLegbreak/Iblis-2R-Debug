// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

struct Object_142E18DC0;
struct Object_142E18DC0_1;
struct Object_142E18DC0_2;
struct Object_142E18DC0_3;
struct Object_142E18DC0_4;
struct Object_142E18DC0_5;
struct Object_142E18DC0
{
    long long _unk0x00[2];
};
struct Object_142E18DC0_1
{
    void* _unk0x00[2];
};
struct Object_142E18DC0_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_142E18DC0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_142E18DC0_4
{
    char _unk0x00[0x170];
    unsigned char n170;                 // 0x170
    char _unk0x171[0xA7];
    unsigned char n218;                 // 0x218
};
struct Object_142E18DC0_5
{
    unsigned char n00;                  // 0x00
};
struct Interface_142E18DC0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};

extern char g_0000000149A66D90[];   // 0x0000000149A66D90
extern unsigned char g_000000014B021E4C;   // 0x000000014B021E4C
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
void* sub_0000000142DA4F00();   // 0x0000000142DA4F00
void sub_0000000142DB2B50(void*, void*, void*);   // 0x0000000142DB2B50
void* sub_0000000142DE88B0(void*);   // 0x0000000142DE88B0
void* sub_0000000142E046D0(void*);   // 0x0000000142E046D0
bool sub_0000000142E0D530(void*, void*, void*);   // 0x0000000142E0D530
void sub_0000000142E103C0(void*, void*, void*, void*);   // 0x0000000142E103C0

// 0x0000000142E18DC0
void sub_0000000142E18DC0(Object_142E18DC0_3* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_142E18DC0 tLocal1;
    static int s_t149A66DAC = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"FrameCollector::Walk meshes"));
    Object_142E18DC0_1 tLocal2;
    tracy::ZoneScoped(&tLocal2, g_0000000149A66D90, 1);
    do
    {
        if (!g_000000014B021E4C)
        {
            void* pLocal3 = &((Object_142E18DC0_2*)sub_0000000142DE88B0(pArg2))->n18;
            if (!sub_00000001421105D0(pLocal3, 0))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::RenderersWalk", 642, (void*)"renderer->m_RendererCache != null", (void*)"renderer->m_RendererCache != null", (void*)"renderer->m_RendererCache != null"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021E4C = 1;
                }
            }
        }
    } while (false);
    Object_142E18DC0_4* pLocal4 = (Object_142E18DC0_4*)pArg1->p20;
    if (nArg4)
    {
        void* pLocal5 = &pLocal4->n170;
        sub_0000000142E103C0(pLocal5, pArg3, sub_0000000142E046D0(pArg2), &((Object_142E18DC0_5*)((Object_142E18DC0_5*)(&pLocal4->n218)))->n00);
    }
    else
    {
        void* pLocal7 = &pLocal4->n170;
        if (!sub_0000000142E0D530(pLocal7, pArg3, sub_0000000142E046D0(pArg2)))
        {
            sub_000000014033AAB0(&tLocal2);
            return;
        }
        void* pLocal8 = &pLocal4->n218;
        int pLocal9;
        sub_0000000142DB2B50(pLocal8, &pLocal9, &((Object_142E18DC0_2*)sub_0000000142DE88B0(pArg2))->n18);
        unsigned char nLocal11;
        if (!sub_0000000141A459A0(&pLocal9))
        {
            unsigned char nLocal10;
            if (sub_0000000141A7AC00(sub_0000000142DA4F00(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::RenderersWalk", 656, (void*)"mati.Valid()", (void*)"mati.Valid()", (void*)"mati.Valid()"))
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
        if (nLocal11)
        {
            ((Interface_142E18DC0*)pArg1->p08)->vf2(&((Object_142E18DC0_2*)sub_0000000142DE88B0(pArg2))->n18);
        }
    }
    sub_000000014033AAB0(&tLocal2);
}
