// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142DB0A80_1;
struct Object_142DEE0C0;
struct Object_142DEE0C0_1;
struct Object_142DEE0C0
{
    void* _unk0x00[2];
};
struct Object_142DEE0C0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    int n14;                            // 0x14
};

extern unsigned char g_000000014B021FD8;   // 0x000000014B021FD8
extern unsigned char g_000000014B021FD9;   // 0x000000014B021FD9
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs the result is used here
int sub_0000000141A5D650(void*);   // 0x0000000141A5D650
void* sub_0000000141AF18E0(void*, void*);   // 0x0000000141AF18E0
void sub_0000000141AF5F10(void*);   // 0x0000000141AF5F10
void* sub_0000000141CA8680(void*);   // 0x0000000141CA8680
bool sub_0000000141CADB80(void*, void*);   // 0x0000000141CADB80
void* sub_0000000142DB0A80(void*, Object_142DB0A80_1*, void*);   // 0x0000000142DB0A80
void sub_0000000142E17CC0(void*, int);   // 0x0000000142E17CC0

// 0x0000000142DEE0C0
void* sub_0000000142DEE0C0(Object_142DEE0C0_1* pArg1, void* pArg2)
{
    do
    {
        Object_142DEE0C0 tLocal1;
        if (!g_000000014B021FD8 && !sub_0000000141CADB80(pArg2, sub_0000000141CA8680(&tLocal1)))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_callbacks.h", (void*)"PopcornFX::TCallbackChainUnorderedBase<void __cdecl(class PopcornFX::CParticleMedium *),0,class PopcornFX::Threads::CRWSpinLock>::operator -=", 332, (void*)"callback != FastDelegate<_Signature>()", (void*)"callback != FastDelegate<_Signature>()", (void*)"callback != FastDelegate<_Signature>()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021FD8 = 1;
            }
        }
    } while (false);
    void* pLocal2;
    sub_0000000141AF18E0(&pLocal2, &pArg1->n10);
    void* pLocal3 = pArg1;
    int nLocal4;
    sub_0000000142DB0A80(pLocal3, (Object_142DB0A80_1*)(&nLocal4), pArg2);
    do
    {
        if (!(g_000000014B021FD9 || false || sub_0000000141A459A0(&nLocal4)))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_callbacks.h", (void*)"PopcornFX::TCallbackChainUnorderedBase<void __cdecl(class PopcornFX::CParticleMedium *),0,class PopcornFX::Threads::CRWSpinLock>::operator -=", 335, (void*)"_UniqueCallbacks || id.Valid()", (void*)"_UniqueCallbacks || id.Valid()", (void*)"_UniqueCallbacks || id.Valid()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021FD9 = 1;
            }
        }
    } while (false);
    if (sub_0000000141A459A0(&nLocal4))
    {
        void* pLocal5 = pArg1;
        sub_0000000142E17CC0(pLocal5, sub_0000000141A5D650(&nLocal4));
        ++pArg1->n14;
    }
    void* pLocal6 = pArg1;
    sub_0000000141AF5F10(&pLocal2);
    return pLocal6;
}
