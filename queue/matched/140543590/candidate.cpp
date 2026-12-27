// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2HashedFileEntryStrc;
struct D2HashedFileStrc;
struct Object_1405430C0_4;
struct Object_1405F3BB0;
struct Object_1405F3F90;
struct Object_143EACD00;
struct Object_140543590;
struct Object_140543590_1;
struct Object_140543590_2;
struct Object_140543590_4;
struct Object_140543590_5;
struct Object_140543590_6;
struct Object_140543590
{
    void* _unk0x00[34];
};
struct Object_140543590_1
{
    short n00;                          // 0x00
    char _unk0x02[0x1];
    unsigned char n03;                  // 0x03
};
struct Object_140543590_2
{
    long long _unk0x00[32];
};
struct D2HashedFileEntryStrc
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140543590_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140543590_5
{
    void* _unk0x00[8];
    void* p40;                          // 0x40
    void* _unk0x48[3];
};
struct Object_140543590_6
{
    void* _unk0x00[8];
    void* p40;                          // 0x40
    void* _unk0x48[3];
};

extern char g_0000000149DC7AD0[];   // 0x0000000149DC7AD0
D2HashedFileEntryStrc* GFX_FindHashedEntry(D2HashedFileStrc*, char const*);   // 0x000000014053E630
void* GFX_LoadHashedEntry(void*, void*);   // 0x000000014053E7C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001405430C0(unsigned char, void*, int, int, Object_1405430C0_4*, void*, void*);   // 0x00000001405430C0
bool sub_0000000140546760(D2AssertSite*, void* const&);   // 0x0000000140546760
// iblis: differs the variables are handed on by their address
int sub_0000000140547660(void*);   // 0x0000000140547660
void* sub_0000000140547950(void*, void*, ...);   // 0x0000000140547950
int sub_00000001405F3BB0(unsigned char, Object_1405F3BB0*, int, int, int, int, int, void*, void*, void*, int);   // 0x00000001405F3BB0
// iblis: differs the result is used here
void* sub_00000001405F3C50(void*);   // 0x00000001405F3C50
void* GFXUTIL_GetLayerOrder(Object_1405F3F90*, int, int);   // 0x00000001405F3F90
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" void exit(int);
int sub_0000000143E928B0(Object_143EACD00*, int, int);   // 0x0000000143E928B0
int sub_0000000143E931D0(Object_143EACD00*);   // 0x0000000143E931D0

// 0x0000000140543590
void sub_0000000140543590(unsigned char nArg1, void* pArg2, int nArg3, Object_140543590_1* pArg4, int nArg5)
{
    Object_140543590 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 260);
    void* pLocal2 = (void*)(unsigned long long)(unsigned int)sub_0000000140547660(&tLocal1);
    int nLocal3 = pArg4->n00;
    int nLocal4;
    sub_00000001405430C0(nArg1, pArg2, nLocal3, nArg3, (Object_1405430C0_4*)(&nLocal4), &tLocal1, pLocal2);
    D2HashedFileEntryStrc* pLocal5 = (D2HashedFileEntryStrc*)GFX_FindHashedEntry((D2HashedFileStrc*)g_0000000149DC7AD0, (char const*)(&tLocal1));
    if (!pLocal5)
    {
        pLocal5 = (D2HashedFileEntryStrc*)GFX_LoadHashedEntry(g_0000000149DC7AD0, &tLocal1);
        if (!pLocal5)
        {
            Object_140543590_2 tLocal6;
#line 4056 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"
            BC_ASSERT_WITH(false, "0", "csprintf(szTemp, \"Could not add cof file: %s\", szCofFileName)", sub_0000000140546760, sub_0000000140547950(&tLocal6, (void*)"Could not add cof file: %s", &tLocal1));
            exit(-1);
        }
    }
    pLocal5 || (_wassert(L"ptCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xFDC), 0);
    void* pLocal7 = pLocal5->p18;
    pLocal7 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xFDE), 0);
    Object_140543590_4* pLocal8 = (Object_140543590_4*)sub_00000001405F3C50(pLocal7);
    pLocal8 || (_wassert(L"ptCofHeader", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xFE0), 0);
    int nLocal9 = 0;
    void* pLocal10 = GFXUTIL_GetLayerOrder((Object_1405F3F90*)pLocal7, nLocal9, 0);
    pLocal10 || (_wassert(L"lpbCompByte", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xFE5), 0);
    int nLocal11 = 0;
    for (; nLocal11 < pLocal8->n00; ++nLocal11)
    {
        unsigned char nLocal12 = ((unsigned char*)pLocal10)[nLocal11];
        nLocal12 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xFEC), 0);
        if (pArg4->n03)
        {
            unsigned int nLocal13 = 0;
            for (; nLocal13 < (unsigned int)pArg4->n03; ++nLocal13)
            {
                Object_140543590_5 tLocal14 = {};
                if (!sub_00000001405F3BB0(nArg1, (Object_1405F3BB0*)(&tLocal14), 0, 0, nLocal12, nArg3, nLocal4, pLocal5, pArg4, pArg2, nLocal13))
                {
                    continue;
                }
                if (nArg5)
                {
                    if (!sub_0000000143E928B0((Object_143EACD00*)(&tLocal14), 1, 1))
                    {
                        tLocal14.p40 = 0;
                        sub_0000000143E931D0((Object_143EACD00*)(&tLocal14));
                    }
                }
                else
                {
                    sub_0000000143E928B0((Object_143EACD00*)(&tLocal14), 0, 0);
                }
            }
        }
        else
        {
            Object_140543590_6 tLocal15 = {};
            if (!sub_00000001405F3BB0(nArg1, (Object_1405F3BB0*)(&tLocal15), 0, 0, nLocal12, nArg3, nLocal4, pLocal5, pArg4, pArg2, 0))
            {
                continue;
            }
            if (nArg5)
            {
                if (!sub_0000000143E928B0((Object_143EACD00*)(&tLocal15), 1, 1))
                {
                    tLocal15.p40 = 0;
                    sub_0000000143E931D0((Object_143EACD00*)(&tLocal15));
                }
            }
            else
            {
                sub_0000000143E928B0((Object_143EACD00*)(&tLocal15), 0, 0);
            }
        }
    }
}
