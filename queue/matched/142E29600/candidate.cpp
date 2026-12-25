// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142DF5380;
struct Object_142E1FC80;
struct Object_142E29600;
struct Object_142E29600_1;
struct Object_142E29600_2;
struct Object_142E29600_3;
struct Object_142E29600_4;
struct Object_142E29600_5;
struct Object_142E29600_6;
struct Object_142E29600_7;
struct Object_142E29600_8;
struct Object_142E29600_9;
struct Object_142E29600_10;
struct Object_142E29600_11;
struct Object_142E29600
{
    long long _unk0x00[2];
};
struct Object_142E29600_1
{
    void* _unk0x00[2];
};
struct Object_142E29600_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1D8];
    unsigned char n1E1;                 // 0x1E1
    char _unk0x1E2[0x6];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x27];
    int n210;                           // 0x210
    int n214;                           // 0x214
    int n218;                           // 0x218
    char _unk0x21C[0x15];
    unsigned char n231;                 // 0x231
    unsigned char n232;                 // 0x232
    char _unk0x233[0x1];
    unsigned char n234;                 // 0x234
    char _unk0x235[0x1B];
    unsigned char n250;                 // 0x250
    char _unk0x251[0xF];
    unsigned char n260;                 // 0x260
    char _unk0x261[0xF];
    unsigned char n270;                 // 0x270
    char _unk0x271[0xF];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x9B];
    int n31C;                           // 0x31C
    unsigned char n320;                 // 0x320
    char _unk0x321[0x1B];
    unsigned char n33C;                 // 0x33C
    char _unk0x33D[0x3];
    unsigned char n340;                 // 0x340
    unsigned char n341;                 // 0x341
    char _unk0x342[0x2];
    int n344;                           // 0x344
    int n348;                           // 0x348
    char _unk0x34C[0x4];
    unsigned char n350;                 // 0x350
    char _unk0x351[0x3BF];
    int n710;                           // 0x710
};
struct Object_142E29600_3
{
    long long _unk0x00[2];
};
struct Object_142E29600_4
{
    void* _unk0x00[2];
};
struct Object_142E29600_5
{
    void* _unk0x00[2];
};
struct Object_142E29600_6
{
    void* _unk0x00[2];
};
struct Object_142E29600_7
{
    long long _unk0x00[3];
};
struct Object_142E29600_8
{
    void* _unk0x00[2];
};
struct Object_142E29600_9
{
    Object_142E29600_10* p00;           // 0x00
};
struct Object_142E29600_10
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142E29600_11
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149A68B48[];   // 0x0000000149A68B48
extern unsigned char g_000000014B022324;   // 0x000000014B022324
extern unsigned char g_000000014B022325;   // 0x000000014B022325
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141A35DA0(void*, void*, int, void*, void*, void*, ...);   // 0x0000000141A35DA0
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
void* sub_0000000142DA5260();   // 0x0000000142DA5260
void* sub_0000000142DB3D90(void*, void*);   // 0x0000000142DB3D90
bool sub_0000000142DC88C0(void*, void*, void*, unsigned char);   // 0x0000000142DC88C0
bool sub_0000000142DC9100(void*, void*, void*, unsigned char);   // 0x0000000142DC9100
void sub_0000000142DE17F0(void*);   // 0x0000000142DE17F0
void sub_0000000142DE1820(void*);   // 0x0000000142DE1820
void sub_0000000142DE1860(void*);   // 0x0000000142DE1860
void sub_0000000142DE8140(void*, void*);   // 0x0000000142DE8140
void sub_0000000142DE83E0(void*, void*);   // 0x0000000142DE83E0
void sub_0000000142DF5380(Object_142DF5380*);   // 0x0000000142DF5380
bool sub_0000000142DFCBD0(void*);   // 0x0000000142DFCBD0
void* sub_0000000142DFE720(void*);   // 0x0000000142DFE720
int sub_0000000142E1FC80(Object_142E1FC80*);   // 0x0000000142E1FC80
int sub_0000000142E1FD00(void*);   // 0x0000000142E1FD00
int sub_0000000142E1FD40(void*);   // 0x0000000142E1FD40
void* sub_0000000142E229F0(void*, void*);   // 0x0000000142E229F0
bool sub_00000001431896B0(void*, void*, void*, void*, int);   // 0x00000001431896B0
namespace PopcornFX { namespace Drawers { namespace CRibbon_CPU { 
bool Prepare(void*, void*);   // 0x0000000144684DD0
}}}

// 0x0000000142E29600
unsigned char sub_0000000142E29600(Object_142E29600_2* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_142E29600 tLocal1;
    static int s_t149A68B64 = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_AllocBuffers::385"));
    Object_142E29600_1 tLocal2;
    tracy::ZoneScoped(&tLocal2, g_0000000149A68B48, 1);
    pArg1->n340 = nArg4;
    if (pArg1->n341 && sub_0000000142DFCBD0(pArg3))
    {
        unsigned char nLocal3 = 0;
        sub_000000014033AAB0(&tLocal2);
        return (unsigned char)nLocal3;
    }
    sub_0000000142DF5380((Object_142DF5380*)(&pArg1->n1E8));
    pArg1->n231 = pArg1->n341;
    pArg1->n232 = pArg1->n33C;
    void* pLocal4 = &pArg1->n270;
    Object_142E29600_5 tLocal6;
    Object_142E29600_4 tLocal5;
    *(Object_142E29600_3*)(&pArg1->n250) = *(Object_142E29600_3*)sub_0000000142DB3D90(&tLocal5, sub_0000000142E229F0(pLocal4, &tLocal6));
    sub_0000000142DE1820(&tLocal5);
    sub_0000000142DE1860(&tLocal6);
    void* pLocal7 = &pArg1->n280;
    Object_142E29600_6 tLocal8;
    sub_0000000142DE83E0(pLocal7, &tLocal8);
    *(Object_142E29600_3*)(&pArg1->n260) = *(Object_142E29600_3*)(&tLocal8);
    sub_0000000142DE17F0(&tLocal8);
    *(Object_142E29600_7*)(&pArg1->n234) = *(Object_142E29600_7*)(&pArg1->n320);
    if (!pArg1->n710)
    {
        do
        {
            if (!g_000000014B022324 && pArg1->n1E1)
            {
                switch (sub_0000000141A35DA0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_ribbon_batch.inl", (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_AllocBuffers", 144, (void*)"!m_GPUStorage", (void*)"!m_GPUStorage", (void*)"GPU sim cannot be billboarded on CPU"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B022324 = 1;
                }
            }
        } while (false);
        void* pLocal9 = &pArg1->n350;
        void* pLocal10 = &pArg1->n270;
        Object_142E29600_8 tLocal11;
        sub_0000000142DE8140(pLocal10, &tLocal11);
        bool nLocal12 = !PopcornFX::Drawers::CRibbon_CPU::Prepare(pLocal9, &tLocal11);
        sub_0000000142DE1860(&tLocal11);
        if (nLocal12)
        {
            unsigned char nLocal13 = 0;
            sub_000000014033AAB0(&tLocal2);
            return (unsigned char)nLocal13;
        }
        pArg1->n31C = sub_0000000142E1FD00(&pArg1->n350);
        pArg1->n344 = sub_0000000142E1FD40(&pArg1->n350);
        pArg1->n348 = sub_0000000142E1FC80((Object_142E1FC80*)(&pArg1->n350));
        if (!sub_0000000142DC88C0(&((Object_142E29600_9*)sub_0000000142DFE720(&pArg1->n270))->p00->n10, pArg3, &((Object_142E29600_11*)(&pArg1->n1E8))->n00, nArg4))
        {
            unsigned char nLocal14 = 0;
            sub_000000014033AAB0(&tLocal2);
            return (unsigned char)nLocal14;
        }
    }
    else
    {
        if (pArg1->n710 == 2)
        {
            do
            {
                if (!g_000000014B022325 && !pArg1->n1E1)
                {
                    switch (sub_0000000141A35DA0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_ribbon_batch.inl", (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_AllocBuffers", 158, (void*)"m_GPUStorage", (void*)"m_GPUStorage", (void*)"Ribbon vertex billboarding is only implemented for GPU sim"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B022325 = 1;
                    }
                }
            } while (false);
            pArg1->n344 = pArg1->n31C;
            pArg1->n348 = pArg1->n31C;
            if (!sub_0000000142DC9100(&((Object_142E29600_9*)sub_0000000142DFE720(&pArg1->n270))->p00->n10, pArg3, &((Object_142E29600_11*)(&pArg1->n1E8))->n00, nArg4))
            {
                unsigned char nLocal15 = 0;
                sub_000000014033AAB0(&tLocal2);
                return (unsigned char)nLocal15;
            }
        }
    }
    pArg1->n214 = pArg1->n344;
    pArg1->n218 = pArg1->n348;
    pArg1->n210 = pArg1->n31C;
    void* pLocal16 = &pArg1->n08;
    unsigned char nLocal18;
    if (!sub_00000001431896B0(pLocal16, pArg2, &pArg1->n1E8, pArg3, 1))
    {
        unsigned char nLocal17;
        if (sub_0000000141A7AC00(sub_0000000142DA5260(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_ribbon_batch.inl", (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_AllocBuffers", 172, (void*)"_BillboardingBatchPolicy::AllocBuffers(ctx, m_BuffersToAlloc, views, Renderer_Ribbon)", (void*)"_BillboardingBatchPolicy::AllocBuffers(ctx, m_BuffersToAlloc, views, Renderer_Ribbon)", (void*)"_BillboardingBatchPolicy::AllocBuffers(ctx, m_BuffersToAlloc, views, Renderer_Ribbon)"))
        {
            __debugbreak();
            nLocal17 = 0;
        }
        else
        {
            nLocal17 = 0;
        }
        nLocal18 = nLocal17;
    }
    else
    {
        nLocal18 = 1;
    }
    if (!nLocal18)
    {
        unsigned char nLocal19 = 0;
        sub_000000014033AAB0(&tLocal2);
        return (unsigned char)nLocal19;
    }
    unsigned char nLocal20 = 1;
    sub_000000014033AAB0(&tLocal2);
    return (unsigned char)nLocal20;
}
