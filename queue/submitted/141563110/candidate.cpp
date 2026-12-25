// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140FA4530(D2AssertSite*, const char*, ...);   // 0x0000000140FA4530
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140FA4530(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14049AAE0;
struct Object_1419A8F70_1;
struct Object_141563110;
struct Object_141563110_1;
struct Object_141563110_2;
struct Object_141563110
{
    void* _unk0x00[3];
};
struct Object_141563110_1
{
    void* p00;                          // 0x00
};
struct Object_141563110_2
{
    int n00;                            // 0x00
};

extern char g_0000000145F93880[];   // 0x0000000145F93880
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014049AAE0(Object_14049AAE0*);   // 0x000000014049AAE0
bool FReadFile(Object_1419A8F70_1*, void*, void*, void**);   // 0x00000001419A8F70

namespace D2Sound { namespace FilesystemCallbacks {
// 0x0000000141563110
unsigned char ReadSoundFileStream(Object_141563110_1* pArg1, void* pArg2, unsigned int nArg3, Object_141563110_2* pArg4)
{
    Object_141563110 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145F93880, 1);
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundUtil.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p00, "fileHandle != nullptr", "Invalid file handle!");
    unsigned int nLocal2 = nArg3;
    void* pLocal3 = pArg1->p00;
    sub_000000014049AAE0((Object_14049AAE0*)pLocal3);
    void* pLocal4 = 0;
    unsigned char nLocal5 = (unsigned char)FReadFile((Object_1419A8F70_1*)pLocal3, pArg2, (void*)(unsigned long long)nLocal2, &pLocal4);
    if (pArg4)
    {
        pArg4->n00 = *(int*)((char*)&pLocal4 + 0);
    }
    unsigned char nLocal6 = nLocal5;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal6;
}
}}
