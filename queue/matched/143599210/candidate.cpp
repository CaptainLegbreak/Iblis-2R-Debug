// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_143599210;
struct Object_143599210_1;
struct Object_143599210_2;
struct Object_143599210_3;
struct Object_143599210_4;
struct Object_143599210_4
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct Object_143599210_3
{
    char _unk0x00[0x10];
};
struct Object_143599210_2
{
    void* _unk0x00[2];
};
struct Object_143599210_1
{
    char _unk0x00[0x8];
};
struct Object_143599210
{
    char _unk0x00[0x60];
};
struct Object_1434DC4C0
{
    char _unk0x00[0x10];
};

bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
void* GetAllocator();   // 0x0000000143537290
bool sub_0000000143598F40(void*, void*, void*, void*, int, unsigned char);   // 0x0000000143598F40
void* sub_000000014359A210(void*, void*, void*, int);   // 0x000000014359A210
void* sub_000000014359A500(void*, void*);   // 0x000000014359A500
void* sub_000000014359A5F0(void*, void*);   // 0x000000014359A5F0
void sub_000000014359A830(void*);   // 0x000000014359A830
bool sub_00000001435DC030(void*, void*, void*);   // 0x00000001435DC030
bool sub_00000001435DD3D0(void*, void*, int, void*, void*, void*);   // 0x00000001435DD3D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143599210
unsigned char sub_0000000143599210(void* pArg1, void* pArg2, Object_143599210_3* pArg3, Object_143599210_4* pArg4, int nArg5, Object_1434DC4C0_1* pArg6, unsigned char nArg7, void* pArg8)
{
    bool bLocal1 = sub_00000001435DC030(pArg8, pArg2, pArg6);
    if (Byte(bLocal1) == Byte(0))
        return bLocal1;
    if (0 != 1)
        LogWrite((char const*)"tact", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 189, (char const*)"Constructing the %s group CDN index.", nArg7 ? (void*)"patch" : (void*)"data");
    Object_143599210* pLocal2 = (Object_143599210*)sub_000000014359A210(GetAllocator(), (void*)(unsigned long long)(unsigned int)nArg5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 193);
    Object_143599210_1 tLocal3;
    Object_143599210_2 tLocal4;
    sub_000000014359A500(&tLocal4, sub_000000014359A5F0(&tLocal3, &pLocal2));
    for (unsigned int nLocal5 = 0; nLocal5 < nArg5; ++nLocal5)
    {
        bLocal1 = sub_0000000143598F40(&pLocal2[(unsigned long long)nLocal5], pArg1, pArg2, &pArg3[(unsigned long long)nLocal5], pArg4[(unsigned long long)nLocal5].n00, nArg7);
        if (Byte(bLocal1) != Byte(0))
        {
            bool bLocal6 = bLocal1;
            sub_000000014359A830(&tLocal4);
            return bLocal6;
        }
    }
    void* pLocal7 = nullptr;
    Object_1434DC4C0 tLocal8;
    bLocal1 = sub_00000001435DD3D0(pArg2, pLocal2, nArg5, &tLocal8, &pLocal7, pArg6);
    if (Byte(bLocal1) != Byte(0))
    {
        bool bLocal9 = bLocal1;
        sub_000000014359A830(&tLocal4);
        return bLocal9;
    }
#line 221 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp"
    D2_ASSERT_TEXT(sub_00000001434DC4C0(&tLocal8, pArg6), "generatedKey == groupKey");
    bLocal1 = sub_00000001435DC030(pArg8, pArg2, pArg6);
    bool bLocal10 = bLocal1;
    sub_000000014359A830(&tLocal4);
    return bLocal10;
}
