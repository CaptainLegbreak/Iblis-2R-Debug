// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142DE7640;
struct Object_142E050D0;
struct Object_142E5EBE0_1;
struct Object_142E37460;
struct Object_142E37460_1;
struct Object_142E37460_2;
struct Object_142E37460_3;
struct Object_142E37460_4;
struct Object_142E37460_5;
struct Object_142E37460_4;
struct Bits8_1_1 { unsigned char : 1; unsigned char b : 1; };
struct Object_142E37460
{
    char _unk0x00[0x2CC];
    unsigned char n2CC;                 // 0x2CC
    char _unk0x2CD[0x7B];
    unsigned char n348;                 // 0x348
    char _unk0x349[0x247];
    unsigned char n590;                 // 0x590
};
struct Object_142E37460_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x3];
    unsigned int n4C;                   // 0x4C
};
struct Object_142E37460_2
{
    int n00;                            // 0x00
};
struct Object_142E37460_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142E37460_4
{
    void* _unk0x00[2];
};
struct Object_142E37460_5
{
    void* _unk0x00[2];
};

extern unsigned char g_000000014B022016;   // 0x000000014B022016
extern unsigned char g_000000014B022017;   // 0x000000014B022017
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs the result is used here
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142551E00(void*, void*, void*);   // 0x0000000142551E00
void* sub_0000000142DA50E0();   // 0x0000000142DA50E0
bool sub_0000000142DB56E0(void*, void*, int, void*, void*, void*);   // 0x0000000142DB56E0
bool sub_0000000142DBA1E0(void*, void*, int, void*, void*, void*);   // 0x0000000142DBA1E0
void sub_0000000142DE17C0(void*);   // 0x0000000142DE17C0
void* sub_0000000142DE6FB0(void*, unsigned int);   // 0x0000000142DE6FB0
void* sub_0000000142DE7640(Object_142DE7640**, int);   // 0x0000000142DE7640
int sub_0000000142DF6D60(void*);   // 0x0000000142DF6D60
int sub_0000000142DF7070(void*);   // 0x0000000142DF7070
bool sub_0000000142DFBA00(void*);   // 0x0000000142DFBA00
bool sub_0000000142E050D0(Object_142E050D0*);   // 0x0000000142E050D0
bool sub_0000000142E0C270(void*);   // 0x0000000142E0C270
bool sub_0000000142E31EA0(void*, void*, int, void*, void*, void*);   // 0x0000000142E31EA0
unsigned char sub_0000000142E5EBE0(Object_142E5EBE0_1*, void*);   // 0x0000000142E5EBE0
void* sub_0000000144658110(void*, void*, void*);   // 0x0000000144658110

// 0x0000000142E37460
bool sub_0000000142E37460(Object_142E37460* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1 = ((Bits8_1_1*)&pArg1->n2CC)->b;
    unsigned int nLocal2 = sub_0000000142DF7070(pArg2);
    int nLocal3 = 0;
    for (; (unsigned int)nLocal3 < nLocal2; ++nLocal3)
    {
        if (((Object_142E37460_1*)sub_0000000142DE7640((Object_142DE7640**)pArg2, nLocal3))->n48 && ((Object_142E37460_1*)sub_0000000142DE7640((Object_142DE7640**)pArg2, nLocal3))->n4C > 0 && nLocal1)
        {
            do
            {
                if (!g_000000014B022016 && sub_0000000142DFBA00(&pArg1->n590))
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_GenSlices_CPUBillboarding", 814, (void*)"!m_BBJobs_Billboard.m_PerView.Empty()", (void*)"!m_BBJobs_Billboard.m_PerView.Empty()", (void*)"!m_BBJobs_Billboard.m_PerView.Empty()"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B022016 = 1;
                    }
                }
            } while (false);
            Object_142E37460_3* pLocal4 = 0;
            unsigned int nLocal5 = 0;
            for (; nLocal5 < (unsigned int)sub_0000000142DF6D60(&pArg1->n590); ++nLocal5)
            {
                void* pLocal6 = &pArg1->n590;
                if (((Object_142E37460_2*)sub_0000000142DE6FB0(pLocal6, nLocal5))->n00 == nLocal3)
                {
                    void* pLocal7 = &pArg1->n590;
                    pLocal4 = (Object_142E37460_3*)sub_0000000142DE6FB0(pLocal7, nLocal5);
                    break;
                }
            }
            do
            {
                if (!g_000000014B022017 && !pLocal4)
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_GenSlices_CPUBillboarding", 824, (void*)"viewJobs != null", (void*)"viewJobs != null", (void*)"viewJobs != null"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B022017 = 1;
                    }
                }
            } while (false);
            if (sub_0000000142E050D0((Object_142E050D0*)(&pArg1->n348)))
            {
                if (sub_0000000142E0C270(&pLocal4->n08))
                {
                    if (!sub_0000000142DBA1E0(pArg1, pArg2, nLocal3, &pLocal4->n08, pArg3, pArg4))
                    {
                        return false;
                    }
                }
                else
                {
                    if (!sub_0000000142DB56E0(pArg1, pArg2, nLocal3, &pLocal4->n08, pArg3, pArg4))
                    {
                        return false;
                    }
                }
            }
            else
            {
                void* pLocal8 = &pLocal4->n08;
                Object_142E37460_4 tLocal10;
                Object_142E37460_5 tLocal9;
                tLocal10 = *(Object_142E37460_4*)sub_0000000144658110(pLocal8, &tLocal9, &pArg1->n348);
                bool nLocal11 = !sub_0000000142E31EA0(pArg1, pArg2, nLocal3, &tLocal10, pArg3, pArg4);
                sub_0000000142DE17C0(&tLocal9);
                if (nLocal11)
                {
                    return false;
                }
            }
        }
        else
        {
            int nLocal12;
            int nLocal13;
            if (!sub_0000000142E5EBE0((Object_142E5EBE0_1*)pArg1, pArg3) || (nLocal12 = 1 << nLocal3, !(!sub_0000000141A459A0(sub_0000000142551E00(pArg4, &nLocal13, &nLocal12)) ? (sub_0000000141A7AC00(sub_0000000142DA50E0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_GenSlices_CPUBillboarding", 849, (void*)"outViewMasks.PushBack(1U << iView).Valid()", (void*)"outViewMasks.PushBack(1U << iView).Valid()", (void*)"outViewMasks.PushBack(1U << iView).Valid()") ? (__debugbreak(), false) : false) : true)))
            {
                return false;
            }
        }
    }
    return true;
}
