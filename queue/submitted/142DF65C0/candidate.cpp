// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142DE7640;
struct Object_142DF65C0;
struct Object_142DF65C0_1;
struct Object_142DF65C0
{
    unsigned char n00;                  // 0x00
};
struct Object_142DF65C0_1
{
    long long _unk0x00[10];
};

extern unsigned char g_000000014B0222AB;   // 0x000000014B0222AB
extern unsigned char g_000000014B0222AC;   // 0x000000014B0222AC
extern unsigned char g_000000014B0222AD;   // 0x000000014B0222AD
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
bool sub_0000000141A454A0(void*, void*, void*, void*);   // 0x0000000141A454A0
void* sub_0000000142DAE3B0(void*, void*);   // 0x0000000142DAE3B0
void* sub_0000000142DE7640(Object_142DE7640**, int);   // 0x0000000142DE7640
int sub_0000000142DF7070(void*);   // 0x0000000142DF7070

// 0x0000000142DF65C0
void sub_0000000142DF65C0(void* pArg1, void* pArg2, unsigned int nArg3, unsigned int nArg4)
{
    do
    {
        if (!g_000000014B0222AB && (nArg3 > nArg4 || nArg4 > (unsigned int)sub_0000000142DF7070(pArg2)))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_internals.h", (void*)"PopcornFX::Internal::TRangeCopier<struct PopcornFX::TSceneView<class PopcornViewData *>,struct PopcornFX::TSceneView<class PopcornViewData *>,0>::Copy", 198, (void*)"start <= end && end <= view.Count()", (void*)"start <= end && end <= view.Count()", (void*)"start <= end && end <= view.Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B0222AB = 1;
            }
        }
    } while (false);
    do
    {
        if (!g_000000014B0222AC && !pArg1)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_internals.h", (void*)"PopcornFX::Internal::TRangeCopier<struct PopcornFX::TSceneView<class PopcornViewData *>,struct PopcornFX::TSceneView<class PopcornViewData *>,0>::Copy", 199, (void*)"dst != null", (void*)"dst != null", (void*)"dst != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B0222AC = 1;
            }
        }
    } while (false);
    do
    {
        if (!g_000000014B0222AD && nArg4 - nArg3 && sub_0000000141A454A0(pArg1, (void*)((unsigned long long)(nArg4 - nArg3) * 80), sub_0000000142DE7640((Object_142DE7640**)pArg2, nArg3), &((Object_142DF65C0*)((unsigned long long)(nArg4 - nArg3) * 80))->n00))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_internals.h", (void*)"PopcornFX::Internal::TRangeCopier<struct PopcornFX::TSceneView<class PopcornViewData *>,struct PopcornFX::TSceneView<class PopcornViewData *>,0>::Copy", 200, (void*)"end - start == 0 || !Mem::Overlaps(dst, (end - start) * sizeof(_TypeDst), &view[start], (end - start) * sizeof(_TypeSrc))", (void*)"end - start == 0 || !Mem::Overlaps(dst, (end - start) * sizeof(_TypeDst), &view[start], (end - start) * sizeof(_TypeSrc))", (void*)"end - start == 0 || !Mem::Overlaps(dst, (end - start) * sizeof(_TypeDst), &view[start], (end - start) * sizeof(_TypeSrc))"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B0222AD = 1;
            }
        }
    } while (false);
    unsigned int nLocal1 = nArg3;
    for (; nLocal1 < nArg4; ++nLocal1)
    {
        sub_0000000142DAE3B0(&((Object_142DF65C0_1*)pArg1)[nLocal1], sub_0000000142DE7640((Object_142DE7640**)pArg2, nLocal1));
    }
}
