// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[96];
    char n60;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403EA500(D2AssertSite*, const char*, ...);   // 0x00000001403EA500
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA500(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001403AE2F0(D2AssertSite*, const char*, ...);   // 0x00000001403AE2F0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001403AE2F0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE2F0(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014082B430(D2AssertSite*, const char*, ...);   // 0x000000014082B430
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014082B430(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014082B430(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_143EB9350;
struct Object_143EB9620;
struct Object_143EB9620_1;
struct Object_143EA79F0;
struct Object_143EA79F0_1;
struct Object_143EA79F0_2;
struct Object_143EA79F0_3;
struct Object_143EA79F0_4;
struct Object_143EA79F0_5;
struct Object_143EA79F0_6;
struct Object_143EA79F0
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    char _unk0x50[0x8];
    void* p58;                          // 0x58
    char _unk0x60[0x10];
    void* p70;                          // 0x70
};
struct Object_143EA79F0_1
{
    void* _unk0x00[3];
};
struct Object_143EA79F0_2
{
    void* _unk0x00[3];
};
struct Object_143EA79F0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143EA79F0_4
{
    void* _unk0x00[2];
};
struct Object_143EA79F0_5
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_143EA79F0_6
{
    void* p00;                          // 0x00
};

extern char g_000000014B82C020[];   // 0x000000014B82C020
extern char g_000000014B82C0A0[];   // 0x000000014B82C0A0
extern int g_000000014B82C0A8;   // 0x000000014B82C0A8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014049A420(void*);   // 0x000000014049A420
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);
bool sub_0000000143EA82B0(D2AssertSite*, const char*, const void*);   // 0x0000000143EA82B0
// iblis: differs the variables are handed on by their address
int sub_0000000143EA8510(void*);   // 0x0000000143EA8510
bool sub_0000000143EA8980(void*, void*);   // 0x0000000143EA8980
void* sub_0000000143EA89D0(void*, void*);   // 0x0000000143EA89D0
void* sub_0000000143EA8B30(void*);   // 0x0000000143EA8B30
void* sub_0000000143EA9430(void*, void*);   // 0x0000000143EA9430
void* sub_0000000143EA9BA0(void*, void*, void*);   // 0x0000000143EA9BA0
void* sub_0000000143EAA4F0(void*);   // 0x0000000143EAA4F0
void* sub_0000000143EB8F60(Object_143EB9350*, unsigned int, void*);   // 0x0000000143EB8F60
void sub_0000000143EB91B0(Object_143EB9620*, Object_143EB9620_1*);   // 0x0000000143EB91B0

extern char g_00000001489A9D30[];   // 0x00000001489A9D30

// 0x0000000143EA79F0
void* TileLoadFileData(void* pArg1, Object_143EA79F0* pArg2)
{
    void* pLocal1 = pArg2->p70;
    Object_143EA79F0_5* pLocal2 = 0;
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileCache.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_0000000143EAA4F0(g_000000014B82C020) >= (void*)(long long)g_000000014B82C0A8, "!(s_filemap.size() < size_t(s_fileCache.nNumItems))", "A file exists in the cache that is missing from the map!");
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileCache.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001403AE2F0(sub_0000000143EAA4F0(g_000000014B82C020) <= (void*)(long long)g_000000014B82C0A8, "!(s_filemap.size() > size_t(s_fileCache.nNumItems))", "A file has been purged from the cache but still exists in the map!");
    Object_143EA79F0_1 tLocal3;
    sub_0000000143EA9BA0(g_000000014B82C020, &tLocal3, &pLocal1);
    Object_143EA79F0_2 tLocal4;
    if (sub_0000000143EA8980(&tLocal3, sub_0000000143EA9430(g_000000014B82C020, &tLocal4)))
    {
        pLocal2 = (Object_143EA79F0_5*)((Object_143EA79F0_3*)sub_0000000143EA8B30(&tLocal3))->p08;
        sub_0000000143EB91B0((Object_143EB9620*)g_000000014B82C0A0, (Object_143EB9620_1*)pLocal2);
    }
    else
    {
        Object_143EA79F0_4 tLocal5;
        ZoneScoped((Object_14033A3B0*)(&tLocal5), g_00000001489A9D30, 1);
        unsigned int nLocal6 = sub_0000000143EA8510(sub_000000014054A7C0(sub_000000014049A420(pArg1)));
        pLocal2 = (Object_143EA79F0_5*)sub_0000000143EB8F60((Object_143EB9350*)g_000000014B82C0A0, nLocal6, pLocal1);
#line 212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileCache.cpp"
        BC_ASSERT_HAND(pLocal2, (&c0 = *(Reported* const*)(&pArg2)), "block != nullptr", "\"Failed to allocate a file block for our tiles!\"", sub_0000000143EA82B0, "Failed to allocate a file block for our tiles!", &c0->n60);
#line 213 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileCache.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_000000014082B430(pLocal2->n08 == nLocal6, "block->dwDataSize == size", "Failed to allocate a large enough block for our file!");
        ((Object_143EA79F0_6*)sub_0000000143EA89D0(g_000000014B82C020, &pLocal1))->p00 = pLocal2;
        void* pLocal7 = sub_000000014049AB90(sub_000000014049A420(pArg1));
        void* pLocal8 = pLocal2->p00;
        memcpy(pLocal8, pLocal7, (unsigned long long)nLocal6);
        sub_000000014033AAB0(&tLocal5);
    }
    void* pLocal9 = (char*)pLocal2->p00 + pArg2->n48;
    return memcpy(pArg2->p58, pLocal9, (long long)pArg2->n4C);
}
