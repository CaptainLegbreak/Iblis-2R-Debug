// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142DE7640;
struct Object_142E0C3B0;
struct Object_142E15780;
struct Object_142DC8D70;
struct Object_142DC8D70_1;
struct Object_142DC8D70_2;
struct Object_142DC8D70_3;
struct Object_142DC8D70_4;
struct Object_142DC8D70_5;
struct Object_142DC8D70_6;
struct Bits8_0_1 { unsigned char b : 1; };
struct Object_142DC8D70
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x13];
    unsigned char n24;                  // 0x24
};
struct Object_142DC8D70_1
{
    char _unk0x00[0x4A];
    unsigned char n4A;                  // 0x4A
};
struct Object_142DC8D70_2
{
    long long _unk0x00[2];
};
struct Object_142DC8D70_3
{
    void* _unk0x00[3];
};
struct Object_142DC8D70_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
};
struct Object_142DC8D70_5
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_142DC8D70_6
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};

bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs the result is used here
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142DA5530();   // 0x0000000142DA5530
void* sub_0000000142DA5540();   // 0x0000000142DA5540
void sub_0000000142DE17B0(void*);   // 0x0000000142DE17B0
void* sub_0000000142DE7640(Object_142DE7640**, int);   // 0x0000000142DE7640
int sub_0000000142DF7070(void*);   // 0x0000000142DF7070
void* sub_0000000142E0C3B0(Object_142E0C3B0*);   // 0x0000000142E0C3B0
void* sub_0000000142E15780(void*, Object_142E15780*);   // 0x0000000142E15780
bool sub_0000000142E1A0C0(void*, int);   // 0x0000000142E1A0C0
void* sub_0000000142E22A50(void*, void*);   // 0x0000000142E22A50
int sub_0000000144649AD0(void*);   // 0x0000000144649AD0

// 0x0000000142DC8D70
bool sub_0000000142DC8D70(Object_142DC8D70* pArg1, void* pArg2, Object_142DC8D70_1* pArg3, unsigned char nArg4)
{
    unsigned char nLocal1 = !((Bits8_0_1*)&pArg1->n24)->b && !nArg4 ? false : true;
    int nLocal2 = sub_0000000144649AD0(pArg1);
    unsigned char nLocal3 = pArg3->n4A;
    Object_142DC8D70_4* pLocal4 = (Object_142DC8D70_4*)pArg3;
    if (nLocal3)
    {
        void* pLocal5 = &pArg1->n10;
        Object_142DC8D70_3 tLocal6;
        *(Object_142DC8D70_2*)(&pLocal4->n08) = *(Object_142DC8D70_2*)sub_0000000142E22A50(pLocal5, &tLocal6);
        sub_0000000142DE17B0(&tLocal6);
        pLocal4->n00 = nLocal2;
    }
    unsigned char nLocal7 = 0;
    unsigned int nLocal8 = sub_0000000142DF7070(pArg2);
    void* pLocal9 = &pLocal4->n18;
    unsigned char nLocal11;
    if (!sub_0000000142E1A0C0(pLocal9, nLocal8))
    {
        unsigned char nLocal10;
        if (sub_0000000141A7AC00(sub_0000000142DA5530(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_ribbon_batch_helper.h", (void*)"PopcornFX::BillboardRibbonHelper::_GetGeomAllocBuffersInfo", 123, (void*)"viewInputs.Reserve(viewCount)", (void*)"viewInputs.Reserve(viewCount)", (void*)"viewInputs.Reserve(viewCount)"))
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
        return false;
    }
    unsigned int nLocal12 = 0;
    for (; nLocal12 < nLocal8; ++nLocal12)
    {
        unsigned int nLocal13 = 0;
        if (nLocal1 && ((Object_142DC8D70_5*)sub_0000000142DE7640((Object_142DE7640**)pArg2, nLocal12))->n48)
        {
            nLocal13 |= 1;
        }
        else
        {
            nLocal7 = 1;
        }
        if (nLocal13 > 0)
        {
            int nLocal14;
            sub_0000000142E15780(pLocal9, (Object_142E15780*)(&nLocal14));
            unsigned char nLocal16;
            if (!sub_0000000141A459A0(&nLocal14))
            {
                unsigned char nLocal15;
                if (sub_0000000141A7AC00(sub_0000000142DA5540(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_ribbon_batch_helper.h", (void*)"PopcornFX::BillboardRibbonHelper::_GetGeomAllocBuffersInfo", 136, (void*)"id.Valid()", (void*)"id.Valid()", (void*)"id.Valid()"))
                {
                    __debugbreak();
                    nLocal15 = 0;
                }
                else
                {
                    nLocal15 = 0;
                }
                nLocal16 = nLocal15;
            }
            else
            {
                nLocal16 = 1;
            }
            if (!nLocal16)
            {
                return false;
            }
            ((Object_142DC8D70_6*)sub_0000000142E0C3B0((Object_142E0C3B0*)pLocal9))->n00 = nLocal13;
            ((Object_142DC8D70_6*)sub_0000000142E0C3B0((Object_142E0C3B0*)pLocal9))->n04 = nLocal12;
        }
    }
    if (nLocal7 && nLocal3)
    {
        pLocal4->n00 |= 1;
    }
    return true;
}
