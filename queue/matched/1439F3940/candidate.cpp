// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1439F3D10;
struct Object_1439F3940;
struct Object_1439F3940_1;
struct Object_1439F3940
{
    char _unk0x00[0x140];
    unsigned char n140;                 // 0x140
};
struct Object_1439F3940_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

extern char g_0000000149C7433C[];   // 0x0000000149C7433C
extern Object_1439F3D10 g_000000014B0EA080[];   // 0x000000014B0EA080
void sub_00000001439FB280(void*);   // 0x00000001439FB280

// 0x00000001439F3940
void sub_00000001439F3940(void* pArg1)
{
    if ((int)_InterlockedDecrement((volatile long*)g_0000000149C7433C) < 0)
    {
        Object_1439F3940* pLocal1 = (Object_1439F3940*)g_000000014B0EA080;
        Object_1439F3940_1* pLocal2 = (Object_1439F3940_1*)pLocal1;
        void* pLocal3 = &pLocal1->n140;
        for (; pLocal2 != pLocal3; pLocal2 = (Object_1439F3940_1*)(&pLocal2->n28))
        {
            void* pLocal4 = pLocal2;
            sub_00000001439FB280(pLocal4);
        }
    }
}
