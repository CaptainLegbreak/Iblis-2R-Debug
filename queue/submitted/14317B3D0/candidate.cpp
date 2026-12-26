#include "intrin.h"

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14317B3D0;
struct Object_14317B3D0_1;
struct Object_14317B3D0_2;
struct Object_14317B3D0_3;
struct Object_14317B3D0
{
    Object_14317B3D0_3* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x10F];
    unsigned char n118;                 // 0x118
    char _unk0x119[0xF];
    unsigned int n128;                  // 0x128
    int n12C;                           // 0x12C
};
struct Object_14317B3D0_1
{
    void* _unk0x00[3];
};
struct Object_14317B3D0_2
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
};
struct Object_14317B3D0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned int n14 : 32;                            // 0x14
};

extern unsigned char g_000000014B078D1D;   // 0x000000014B078D1D
extern unsigned char g_000000014B078D1E;   // 0x000000014B078D1E
extern unsigned char g_000000014B078D1F;   // 0x000000014B078D1F
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs the result is used here
void* sub_0000000141A70C70(void*, void*);   // 0x0000000141A70C70
void sub_0000000141A72150(void*);   // 0x0000000141A72150
bool sub_0000000143175E90(void*, void*);   // 0x0000000143175E90
void sub_0000000143176870(void*, void*, void*);   // 0x0000000143176870
void* sub_0000000143177B00(void*);   // 0x0000000143177B00
void sub_0000000143178B60(void*, void*);   // 0x0000000143178B60
void* sub_0000000143178D50(void*, unsigned int);   // 0x0000000143178D50
int sub_000000014317AC20(void*);   // 0x000000014317AC20
bool sub_000000014317C400(void*);   // 0x000000014317C400

// 0x000000014317B3D0
bool sub_000000014317B3D0(Object_14317B3D0* pArg1)
{
    Object_14317B3D0_1 tLocal1;
    sub_0000000143178B60(&pArg1->n118, sub_0000000143177B00(&tLocal1));
    Object_14317B3D0_2 tLocal2;
    sub_0000000141A70C70(&tLocal2, &pArg1->p00->n10);
    unsigned int nLocal3 = sub_000000014317AC20(&pArg1->p00->n00);
    if (pArg1->n12C != pArg1->p00->n14)
    {
        do
        {
        } while (false);
        unsigned int nLocal4 = 0;
        for (; nLocal4 < nLocal3; ++nLocal4)
        {
            void* pLocal5 = pArg1->p00;
            void* pLocal6 = sub_0000000143178D50(pLocal5, nLocal4);
            void* pLocal7 = &pArg1->n08;
            if (sub_0000000143175E90(pLocal7, pLocal6))
            {
                continue;
            }
            sub_0000000143178B60(&pArg1->n118, pLocal6);
            do
            {
                if (!g_000000014B078D1D && !sub_000000014317C400(&pArg1->n118))
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_callbacks.h", (void*)"PopcornFX::TCallbackChain_SafeIterator<class PopcornFX::TCallbackChainBase<void __cdecl(unsigned __int64),0,class PopcornFX::Threads::CRWSpinLock> >::Next", 131, (void*)"m_CurCb.Valid()", (void*)"m_CurCb.Valid()", (void*)"m_CurCb.Valid()"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B078D1D = 1;
                    }
                }
            } while (false);
            pArg1->n128 = nLocal4;
            break;
        }
    }
    else
    {
        if (pArg1->n128 < nLocal3)
        {
            void* pLocal8 = pArg1->p00;
            sub_0000000143178B60(&pArg1->n118, sub_0000000143178D50(pLocal8, pArg1->n128));
            do
            {
                if (!g_000000014B078D1E && !sub_000000014317C400(&pArg1->n118))
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_callbacks.h", (void*)"PopcornFX::TCallbackChain_SafeIterator<class PopcornFX::TCallbackChainBase<void __cdecl(unsigned __int64),0,class PopcornFX::Threads::CRWSpinLock> >::Next", 139, (void*)"m_CurCb.Valid()", (void*)"m_CurCb.Valid()", (void*)"m_CurCb.Valid()"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B078D1E = 1;
                    }
                }
            } while (false);
        }
    }
    sub_0000000141A72150(&tLocal2);
    if (!sub_000000014317C400(&pArg1->n118))
    {
        return false;
    }
    tLocal2.p08 = &pArg1->n08;
    int nLocal9;
    sub_0000000143176870(tLocal2.p08, &nLocal9, &pArg1->n118);
    do
    {
        if (!g_000000014B078D1F && !sub_0000000141A459A0(&nLocal9))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_callbacks.h", (void*)"PopcornFX::TCallbackChain_SafeIterator<class PopcornFX::TCallbackChainBase<void __cdecl(unsigned __int64),0,class PopcornFX::Threads::CRWSpinLock> >::Next", 146, (void*)"pushedid.Valid()", (void*)"pushedid.Valid()", (void*)"pushedid.Valid()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B078D1F = 1;
            }
        }
    } while (false);
    ++pArg1->n128;
    return true;
}
