// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14033A3B0;
struct Object_142DE7640;
struct Object_142E5EE60_1;
struct Object_142E39B00;
struct Object_142E39B00_1;
struct Object_142E39B00_2;
struct Object_142E39B00_3;
struct Object_142E39B00_4;
struct Object_142E39B00_5;
struct Object_142E39B00_6;
struct Object_142E39B00_7;
struct Object_142E39B00_6;
struct Bits8_1_1 { unsigned char : 1; unsigned char b : 1; };
struct Object_142E39B00
{
    char _unk0x00[0x389];
    unsigned char n389;                 // 0x389
    char _unk0x38A[0xEA];
    unsigned char n474;                 // 0x474
    char _unk0x475[0x1EB];
    unsigned char n660;                 // 0x660
    char _unk0x661[0x33F];
    unsigned char n9A0;                 // 0x9A0
};
struct Object_142E39B00_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x3];
    unsigned int n4C;                   // 0x4C
};
struct Object_142E39B00_2
{
    long long _unk0x00[2];
};
struct Object_142E39B00_3
{
    void* _unk0x00[2];
};
struct Object_142E39B00_4
{
    int n00;                            // 0x00
};
struct Object_142E39B00_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142E39B00_6
{
    void* _unk0x00[2];
};
struct Object_142E39B00_7
{
    void* _unk0x00[2];
};

extern char g_0000000149A67860[];   // 0x0000000149A67860
extern unsigned char g_000000014B022034;   // 0x000000014B022034
extern unsigned char g_000000014B022035;   // 0x000000014B022035
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs the result is used here
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
void* sub_0000000142551E00(void*, void*, void*);   // 0x0000000142551E00
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
void* sub_0000000142DA50F0();   // 0x0000000142DA50F0
void* sub_0000000142DA5100();   // 0x0000000142DA5100
void sub_0000000142DE17C0(void*);   // 0x0000000142DE17C0
void* sub_0000000142DE7080(void*, unsigned int);   // 0x0000000142DE7080
void* sub_0000000142DE7640(Object_142DE7640**, int);   // 0x0000000142DE7640
int sub_0000000142DF6D80(void*);   // 0x0000000142DF6D80
int sub_0000000142DF7070(void*);   // 0x0000000142DF7070
bool sub_0000000142DFBA40(void*);   // 0x0000000142DFBA40
bool sub_0000000142E34980(void*, void*, int, void*, void*, void*);   // 0x0000000142E34980
unsigned char sub_0000000142E5EE60(Object_142E5EE60_1*, void*);   // 0x0000000142E5EE60
void* sub_0000000144676230(void*, void*, void*);   // 0x0000000144676230

// 0x0000000142E39B00
unsigned char sub_0000000142E39B00(Object_142E39B00* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned int nLocal1 = sub_0000000142DF7070(pArg2);
    if (pArg1->n389)
    {
        unsigned int nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            int nLocal4;
            int nLocal3;
            if (!sub_0000000142E5EE60((Object_142E5EE60_1*)pArg1, pArg3) || (nLocal3 = 1 << nLocal2, !(!sub_0000000141A459A0(sub_0000000142551E00(pArg4, &nLocal4, &nLocal3)) ? (sub_0000000141A7AC00(sub_0000000142DA50F0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornStencilPolicy>::_GenSlices_GPUBillboarding", 870, (void*)"outViewMasks.PushBack(1U << iView).Valid()", (void*)"outViewMasks.PushBack(1U << iView).Valid()", (void*)"outViewMasks.PushBack(1U << iView).Valid()") ? (__debugbreak(), false) : false) : true)))
            {
                return 0;
            }
        }
        return 1;
    }
    unsigned char nLocal5 = ((Bits8_1_1*)&pArg1->n474)->b;
    int nLocal6 = 0;
    for (; (unsigned int)nLocal6 < nLocal1; ++nLocal6)
    {
        if (((Object_142E39B00_1*)sub_0000000142DE7640((Object_142DE7640**)pArg2, nLocal6))->n48 && ((Object_142E39B00_1*)sub_0000000142DE7640((Object_142DE7640**)pArg2, nLocal6))->n4C > 0 && nLocal5)
        {
            Object_142E39B00_2 tLocal7;
            static int s_t149A6787C = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal7, (void*)"_GenSlices_GPUBillboarding::View"));
            Object_142E39B00_3 tLocal8;
            ZoneScoped((Object_14033A3B0*)(&tLocal8), g_0000000149A67860, 1);
            do
            {
                if (!g_000000014B022034 && sub_0000000142DFBA40(&pArg1->n9A0))
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornStencilPolicy>::_GenSlices_GPUBillboarding", 887, (void*)"!m_BBJobs_CopyStream.m_PerView.Empty()", (void*)"!m_BBJobs_CopyStream.m_PerView.Empty()", (void*)"!m_BBJobs_CopyStream.m_PerView.Empty()"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B022034 = 1;
                    }
                }
            } while (false);
            Object_142E39B00_5* pLocal9 = 0;
            unsigned int nLocal10 = 0;
            for (; nLocal10 < (unsigned int)sub_0000000142DF6D80(&pArg1->n9A0); ++nLocal10)
            {
                void* pLocal11 = &pArg1->n9A0;
                if (((Object_142E39B00_4*)sub_0000000142DE7080(pLocal11, nLocal10))->n00 == nLocal6)
                {
                    void* pLocal12 = &pArg1->n9A0;
                    pLocal9 = (Object_142E39B00_5*)sub_0000000142DE7080(pLocal12, nLocal10);
                    break;
                }
            }
            do
            {
                if (!g_000000014B022035 && !pLocal9)
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornStencilPolicy>::_GenSlices_GPUBillboarding", 897, (void*)"viewJobs != null", (void*)"viewJobs != null", (void*)"viewJobs != null"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B022035 = 1;
                    }
                }
            } while (false);
            void* pLocal13 = &pLocal9->n08;
            Object_142E39B00_6 tLocal15;
            Object_142E39B00_7 tLocal14;
            tLocal15 = *(Object_142E39B00_6*)sub_0000000144676230(pLocal13, &tLocal14, &pArg1->n660);
            bool nLocal16 = !sub_0000000142E34980(pArg1, pArg2, nLocal6, &tLocal15, pArg3, pArg4);
            sub_0000000142DE17C0(&tLocal14);
            if (nLocal16)
            {
                unsigned char nLocal17 = 0;
                sub_000000014033AAB0(&tLocal8);
                return (unsigned char)nLocal17;
            }
            sub_000000014033AAB0(&tLocal8);
        }
        else
        {
            int nLocal18;
            int nLocal19;
            if (!sub_0000000142E5EE60((Object_142E5EE60_1*)pArg1, pArg3) || (nLocal18 = 1 << nLocal6, !(!sub_0000000141A459A0(sub_0000000142551E00(pArg4, &nLocal19, &nLocal18)) ? (sub_0000000141A7AC00(sub_0000000142DA5100(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornStencilPolicy>::_GenSlices_GPUBillboarding", 906, (void*)"outViewMasks.PushBack(1U << iView).Valid()", (void*)"outViewMasks.PushBack(1U << iView).Valid()", (void*)"outViewMasks.PushBack(1U << iView).Valid()") ? (__debugbreak(), false) : false) : true)))
            {
                return 0;
            }
        }
    }
    return 1;
}
