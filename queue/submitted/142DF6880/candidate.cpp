// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142DAE440;
struct Object_142DE7580;
struct Object_142DF6880;
struct Object_142DF6880_1;
struct Object_142DF6880
{
    unsigned char n00;                  // 0x00
};
struct Object_142DF6880_1
{
    int _unk0x00[3];
};

extern unsigned char g_000000014B0224A1;   // 0x000000014B0224A1
extern unsigned char g_000000014B0224A2;   // 0x000000014B0224A2
extern unsigned char g_000000014B0224A3;   // 0x000000014B0224A3
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
bool sub_0000000141A454A0(void*, void*, void*, void*);   // 0x0000000141A454A0
void* sub_0000000142DAE440(void*, Object_142DAE440*);   // 0x0000000142DAE440
void* sub_0000000142DE7580(Object_142DE7580**, int);   // 0x0000000142DE7580
int sub_0000000142DF6F70(void*);   // 0x0000000142DF6F70

// 0x0000000142DF6880
void sub_0000000142DF6880(void* pArg1, void* pArg2, unsigned int nArg3, unsigned int nArg4)
{
    do
    {
        if (!g_000000014B0224A1 && (nArg3 > nArg4 || nArg4 > (unsigned int)sub_0000000142DF6F70(pArg2)))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_internals.h", (void*)"PopcornFX::Internal::TRangeCopier<struct PopcornFX::Drawers::SBase_BillboardingRequest::SAdditionalInputInfo,struct PopcornFX::Drawers::SBase_BillboardingRequest::SAdditionalInputInfo const ,0>::Copy", 198, (void*)"start <= end && end <= view.Count()", (void*)"start <= end && end <= view.Count()", (void*)"start <= end && end <= view.Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B0224A1 = 1;
            }
        }
    } while (false);
    do
    {
        if (!g_000000014B0224A2 && !pArg1)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_internals.h", (void*)"PopcornFX::Internal::TRangeCopier<struct PopcornFX::Drawers::SBase_BillboardingRequest::SAdditionalInputInfo,struct PopcornFX::Drawers::SBase_BillboardingRequest::SAdditionalInputInfo const ,0>::Copy", 199, (void*)"dst != null", (void*)"dst != null", (void*)"dst != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B0224A2 = 1;
            }
        }
    } while (false);
    do
    {
        if (!g_000000014B0224A3 && nArg4 - nArg3 && sub_0000000141A454A0(pArg1, (void*)((unsigned long long)(nArg4 - nArg3) * 12), sub_0000000142DE7580((Object_142DE7580**)pArg2, nArg3), &((Object_142DF6880*)((unsigned long long)(nArg4 - nArg3) * 12))->n00))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_internals.h", (void*)"PopcornFX::Internal::TRangeCopier<struct PopcornFX::Drawers::SBase_BillboardingRequest::SAdditionalInputInfo,struct PopcornFX::Drawers::SBase_BillboardingRequest::SAdditionalInputInfo const ,0>::Copy", 200, (void*)"end - start == 0 || !Mem::Overlaps(dst, (end - start) * sizeof(_TypeDst), &view[start], (end - start) * sizeof(_TypeSrc))", (void*)"end - start == 0 || !Mem::Overlaps(dst, (end - start) * sizeof(_TypeDst), &view[start], (end - start) * sizeof(_TypeSrc))", (void*)"end - start == 0 || !Mem::Overlaps(dst, (end - start) * sizeof(_TypeDst), &view[start], (end - start) * sizeof(_TypeSrc))"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B0224A3 = 1;
            }
        }
    } while (false);
    unsigned int nLocal1 = nArg3;
    for (; nLocal1 < nArg4; ++nLocal1)
    {
        sub_0000000142DAE440(&((Object_142DF6880_1*)pArg1)[nLocal1], (Object_142DAE440*)sub_0000000142DE7580((Object_142DE7580**)pArg2, nLocal1));
    }
}
