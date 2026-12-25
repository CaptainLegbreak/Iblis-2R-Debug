// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142DE7640;
struct Object_142E0C3B0;
struct Object_142E15780;
struct Object_142DC8410;
struct Object_142DC8410_1;
struct Object_142DC8410_2;
struct Object_142DC8410_3;
struct Object_142DC8410_4;
struct Object_142DC8410_5;
struct Object_142DC8410_6;
struct Bits8_0_1 { unsigned char b : 1; };
struct Object_142DC8410
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x13];
    unsigned char n24;                  // 0x24
};
struct Object_142DC8410_1
{
    char _unk0x00[0x49];
    unsigned char n49;                  // 0x49
    unsigned char n4A;                  // 0x4A
};
struct Object_142DC8410_2
{
    long long _unk0x00[2];
};
struct Object_142DC8410_3
{
    void* _unk0x00[3];
};
struct Object_142DC8410_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
};
struct Object_142DC8410_5
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_142DC8410_6
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};

extern unsigned char g_000000014B0224EE;   // 0x000000014B0224EE
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs the result is used here
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142DA5510();   // 0x0000000142DA5510
void* sub_0000000142DA5520();   // 0x0000000142DA5520
void sub_0000000142DE17B0(void*);   // 0x0000000142DE17B0
void* sub_0000000142DE7640(Object_142DE7640**, int);   // 0x0000000142DE7640
int sub_0000000142DF7070(void*);   // 0x0000000142DF7070
void* sub_0000000142E0C3B0(Object_142E0C3B0*);   // 0x0000000142E0C3B0
void* sub_0000000142E15780(void*, Object_142E15780*);   // 0x0000000142E15780
bool sub_0000000142E1A0C0(void*, int);   // 0x0000000142E1A0C0
void* sub_0000000142E22A50(void*, void*);   // 0x0000000142E22A50
int sub_0000000144649A30(void*);   // 0x0000000144649A30

// 0x0000000142DC8410
bool sub_0000000142DC8410(Object_142DC8410* pArg1, void* pArg2, Object_142DC8410_1* pArg3, unsigned char nArg4)
{
    unsigned char nLocal1 = !((Bits8_0_1*)&pArg1->n24)->b && !nArg4 ? false : true;
    int nLocal2 = sub_0000000144649A30(pArg1);
    unsigned char nLocal3 = pArg3->n49;
    unsigned char nLocal4 = pArg3->n4A;
    Object_142DC8410_4* pLocal5 = (Object_142DC8410_4*)pArg3;
    if (nLocal4)
    {
        void* pLocal6 = &pArg1->n10;
        Object_142DC8410_3 tLocal7;
        *(Object_142DC8410_2*)(&pLocal5->n08) = *(Object_142DC8410_2*)sub_0000000142E22A50(pLocal6, &tLocal7);
        sub_0000000142DE17B0(&tLocal7);
        pLocal5->n00 = nLocal2;
        if (nLocal3)
        {
            pLocal5->n00 &= 0xFFFFFEF1;
        }
    }
    int nLocal8 = nLocal2 & 270;
    unsigned char nLocal9 = 0;
    int nLocal10 = 0;
    unsigned int nLocal11 = sub_0000000142DF7070(pArg2);
    void* pLocal12 = &pLocal5->n18;
    unsigned char nLocal14;
    if (!sub_0000000142E1A0C0(pLocal12, nLocal11))
    {
        unsigned char nLocal13;
        if (sub_0000000141A7AC00(sub_0000000142DA5510(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_ribbon_batch_helper.h", (void*)"PopcornFX::BillboardRibbonHelper::_GetAllocBuffersInfo", 61, (void*)"viewInputs.Reserve(viewCount)", (void*)"viewInputs.Reserve(viewCount)", (void*)"viewInputs.Reserve(viewCount)"))
        {
            __debugbreak();
            nLocal13 = 0;
        }
        else
        {
            nLocal13 = 0;
        }
        nLocal14 = nLocal13;
    }
    else
    {
        nLocal14 = 1;
    }
    if (!nLocal14)
    {
        return false;
    }
    unsigned int nLocal15 = 0;
    for (; nLocal15 < nLocal11; ++nLocal15)
    {
        unsigned int nLocal16 = 0;
        if (nLocal3)
        {
            nLocal16 |= nLocal8;
        }
        if (nLocal1 && ((Object_142DC8410_5*)sub_0000000142DE7640((Object_142DE7640**)pArg2, nLocal15))->n48)
        {
            nLocal16 |= 1;
            ++nLocal10;
        }
        else
        {
            nLocal9 = 1;
        }
        if (nLocal16 > 0)
        {
            int nLocal17;
            sub_0000000142E15780(pLocal12, (Object_142E15780*)(&nLocal17));
            unsigned char nLocal19;
            if (!sub_0000000141A459A0(&nLocal17))
            {
                unsigned char nLocal18;
                if (sub_0000000141A7AC00(sub_0000000142DA5520(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_ribbon_batch_helper.h", (void*)"PopcornFX::BillboardRibbonHelper::_GetAllocBuffersInfo", 83, (void*)"id.Valid()", (void*)"id.Valid()", (void*)"id.Valid()"))
                {
                    __debugbreak();
                    nLocal18 = 0;
                }
                else
                {
                    nLocal18 = 0;
                }
                nLocal19 = nLocal18;
            }
            else
            {
                nLocal19 = 1;
            }
            if (!nLocal19)
            {
                return false;
            }
            ((Object_142DC8410_6*)sub_0000000142E0C3B0((Object_142E0C3B0*)pLocal12))->n00 = nLocal16;
            ((Object_142DC8410_6*)sub_0000000142E0C3B0((Object_142E0C3B0*)pLocal12))->n04 = nLocal15;
        }
    }
    if (!nLocal9)
    {
        do
        {
            if (!g_000000014B0224EE && !nLocal4 && pLocal5->n00)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_ribbon_batch_helper.h", (void*)"PopcornFX::BillboardRibbonHelper::_GetAllocBuffersInfo", 93, (void*)"isNewFrame || toGenerate.m_GeneratedInputs == 0", (void*)"isNewFrame || toGenerate.m_GeneratedInputs == 0", (void*)"isNewFrame || toGenerate.m_GeneratedInputs == 0"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B0224EE = 1;
                }
            }
        } while (false);
        pLocal5->n00 &= 0xFFFFFFFE;
    }
    return true;
}
