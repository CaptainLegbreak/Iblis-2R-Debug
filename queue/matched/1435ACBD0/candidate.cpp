// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435AD6A0_2;
struct Object_1435AE380;
struct Object_1435F23B0_3;
struct Object_1435F54C0;
enum casResult : int;
struct Object_1435ACBD0;
struct Object_1435ACBD0_1;
struct Object_1435ACBD0;
struct Object_1435ACBD0_3;
struct Object_1435ACBD0_4;
struct Object_1435ACBD0_5;
struct Object_1435ACBD0
{
    long long _unk0x00[2];
};
struct Object_1435ACBD0_1
{
    void* _unk0x00[2];
};
struct Object_1435ACBD0_3
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Object_1435ACBD0_4
{
    long long _unk0x00[5];
};
struct Object_1435ACBD0_5
{
    long long _unk0x00[5];
};

void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
unsigned char sub_000000014357A330(int);   // 0x000000014357A330
void sub_00000001435AD6A0(Object_1435AD6A0_2*, void*, void*, int);   // 0x00000001435AD6A0
void* sub_00000001435AE380(Object_1435AE380*, Object_1435AE380*);   // 0x00000001435AE380
char const* sub_00000001435F0750(casResult);   // 0x00000001435F0750
int sub_00000001435F23B0(Object_1435F54C0*, void*, Object_1435F23B0_3**, void*, unsigned int*);   // 0x00000001435F23B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// one object in the frame
struct Group_1435ACBD0_2
{
    void* pLocal2;
    unsigned int nLocal3;
};

// one object in the frame
struct Group_1435ACBD0_1
{
    unsigned int nLocal1;
    Object_1435ACBD0_1 tLocal4;
};

// 0x00000001435ACBD0
unsigned char sub_00000001435ACBD0(Object_1435ACBD0_3* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned int nArg5)
{
    Group_1435ACBD0_1 tGroup1;
    tGroup1.nLocal1 = 0;
    Group_1435ACBD0_2 tGroup2;
    tGroup2.pLocal2 = pArg4;
    tGroup2.nLocal3 = nArg5;
    Object_1435ACBD0 tLocal5;
    tLocal5 = *(Object_1435ACBD0*)sub_00000001435AE380((Object_1435AE380*)(&tGroup1.tLocal4), (Object_1435AE380*)pArg2);
    int nLocal6 = sub_00000001435F23B0((Object_1435F54C0*)pArg1->pD0, &tLocal5, (Object_1435F23B0_3**)(&tGroup2.pLocal2), pArg3, &tGroup1.nLocal1);
    if (nLocal6 == 2 || nLocal6 == 3)
    {
        return sub_000000014357A330(nLocal6);
    }
    if (nLocal6)
    {
        Object_1435ACBD0_4 tLocal7;
        sub_000000014355BE40(&tLocal7, pArg2);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\dynamic_container.cpp", 238, "Failed to read file span from dynamic container using key %s. Error (%u): %s", &tLocal7, nLocal6, (void*)sub_00000001435F0750((casResult)nLocal6));
        }
        return sub_000000014357A330(nLocal6);
    }
    if (tGroup1.nLocal1 < nArg5)
    {
        Object_1435ACBD0_5 tLocal8;
        sub_000000014355BE40(&tLocal8, pArg2);
        if (true)
        {
            LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\dynamic_container.cpp", 254, "Detected truncated read for key %s. Marking file non resident", &tLocal8);
        }
        sub_00000001435AD6A0((Object_1435AD6A0_2*)pArg1, pArg2, &((char*)pArg4)[tGroup1.nLocal1], nArg5 - tGroup1.nLocal1);
        return 7;
    }
#line 260 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\dynamic_container.cpp"
    D2_ASSERT_TEXT(tGroup1.nLocal1 == nArg5, "bytesRead == size");
    return 0;
}
