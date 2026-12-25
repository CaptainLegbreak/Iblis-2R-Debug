// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_141430F00_1;
struct Object_141003240;
struct Object_141003240_1;
struct Object_141003240_2;
struct Object_141003240_3;
struct Object_141003240
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_141003240_1
{
    void* _unk0x00[4];
};
struct Object_141003240_2
{
    void* p00;                          // 0x00
};
struct Object_141003240_3
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};

extern char g_000000014A96B7E0[];   // 0x000000014A96B7E0
extern unsigned char g_000000014AFC50A8;   // 0x000000014AFC50A8
void sub_000000014101DBA0(void*);   // 0x000000014101DBA0
void* sub_000000014101F830(void*);   // 0x000000014101F830
void* sub_0000000141430F00(Object_141430F00_1*);   // 0x0000000141430F00
unsigned short sub_0000000141431660(void*, void*, void*, void*, void*, void*, int, int);   // 0x0000000141431660
void** sub_0000000142E707A0(void**);   // 0x0000000142E707A0
namespace PrismContext { 
void GetThreadLoadingFrameBundle(void*, void*);   // 0x0000000142E707D0
}

// 0x0000000141003240
unsigned char sub_0000000141003240(Object_141003240* glyphContext, void* pArg2, unsigned int nArg3, unsigned int nArg4, unsigned int nArg5)
{
#line 3847 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(glyphContext, "glyphContext != nullptr");
#line 3848 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(!glyphContext->n02, "glyphContext->spriteId == INVALID_HARDWARE_ADDRESS");
#line 3849 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(nArg3 >= nArg4 * nArg5, "pixelDataSize >= 1 * width * height");
    unsigned char nLocal1 = 0;
    if (pArg2)
    {
        unsigned short nLocal2 = 0;
        for (; nLocal2 < 6; ++nLocal2)
        {
            void* pLocal3 = (void*)((long long*)g_000000014A96B7E0)[nLocal2];
            void* pLocal4 = sub_0000000141430F00((Object_141430F00_1*)pLocal3);
            if (nArg4 < (unsigned int)(*(int*)((char*)&pLocal4 + 0)))
            {
                void* pLocal5 = sub_0000000141430F00((Object_141430F00_1*)pLocal3);
                if (nArg5 < (unsigned int)(*(int*)((char*)&pLocal5 + 4)))
                {
                    Object_141003240_1 tLocal6;
                    PrismContext::GetThreadLoadingFrameBundle(&g_000000014AFC50A8, &tLocal6);
                    void* pLocal7 = ((Object_141003240_2*)sub_0000000142E707A0((void**)sub_000000014101F830(&tLocal6)))->p00;
                    void* pLocal8 = &((Object_141003240_3*)sub_000000014101F830(&tLocal6))->n80;
                    void* pLocal9 = pLocal7;
                    short nLocal10 = (short)sub_0000000141431660(pLocal3, pLocal9, pLocal8, glyphContext, pArg2, (void*)(unsigned long long)nArg3, nArg4, nArg5);
                    if (nLocal10)
                    {
                        glyphContext->n00 = nLocal2;
                        glyphContext->n02 = (unsigned short)nLocal10;
                        nLocal1 = 1;
                    }
                    sub_000000014101DBA0(&tLocal6);
                    break;
                    sub_000000014101DBA0(&tLocal6);
                }
            }
        }
#line 3884 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
        D2_ASSERT_TEXT_MESSAGE(nLocal2 != 6, "cacheIndex != GlyphCache_Count", "Glyph is too large for all glyph caches.");
    }
    return (unsigned char)nLocal1;
}
