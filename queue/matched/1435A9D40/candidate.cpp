// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_143532F20;
struct Object_143532F20_1;
struct Object_1435D07A0;
struct Object_1435A9D40;
struct Object_1435A9D40_1;
struct Object_1435A9D40_2;
struct Object_1435A9D40_3;
struct Object_1435A9D40_4;
struct Object_1435A9D40_5;
struct Object_1435A9D40
{
    char _unk0x00[0x10];
    Object_1435A9D40_2* p10;            // 0x10
    char _unk0x18[0x28];
    E8 n40;                             // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x37];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x1F];
    void* pC0;                          // 0xC0
    char _unk0xC8[0x4];
    int nCC;                            // 0xCC
};
struct Object_1435A9D40_1
{
    long long _unk0x00[5];
};
struct Object_1435A9D40_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1435A9D40_3
{
    void* _unk0x00[2];
};
struct Object_1435A9D40_4
{
    void* p00;                          // 0x00
};
struct Object_1435A9D40_5
{
    long long _unk0x00[1];
};

bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
void* sub_0000000143532F20(Object_143532F20_1*, Object_143532F20*);   // 0x0000000143532F20
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
void sub_00000001435913D0(void*, void*, void*, void*);   // 0x00000001435913D0
void sub_00000001435919C0(void*);   // 0x00000001435919C0
void* sub_0000000143591AA0(void*);   // 0x0000000143591AA0
unsigned char sub_00000001435AAA50(void*, int, void*, int, int);   // 0x00000001435AAA50
void sub_00000001435ABFE0(void*);   // 0x00000001435ABFE0
void sub_00000001435D07A0(Object_1435D07A0*, void*, unsigned char, int, int, unsigned char, void*, void*);   // 0x00000001435D07A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435A9D40
unsigned char sub_00000001435A9D40(Object_1435A9D40* pArg1, void* pArg2)
{
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->n40 == (E8)2, "tactAsyncConfigReadStage::StartingDownload == m_stage");
    pArg1->n40 = (E8)3;
    if (!pArg1->nCC)
    {
        if (sub_00000001434DC4C0((Object_1434DC4C0*)(&pArg1->n68), (Object_1434DC4C0_1*)""))
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp", 346, "No valid config file was found, and unable to download the missing config.");
            }
            return 7;
        }
        Object_1435A9D40_1 tLocal1;
        sub_000000014354D430(&tLocal1, &pArg1->n68);
        if (true)
        {
            LogWrite("tact", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp", 352, "Downloading config with key %s. Existing file is missing or invalid.", &tLocal1);
        }
    }
    sub_00000001435ABFE0(&pArg1->nA0);
    Object_1435A9D40_3 tLocal2;
    sub_00000001435913D0(&pArg1->p10->n08, &tLocal2, pArg2, pArg1);
    void* pLocal3;
    *(Object_1435A9D40_5*)&pArg1->pC0 = *(Object_1435A9D40_5*)&((Object_1435A9D40_4*)sub_0000000143532F20((Object_143532F20_1*)sub_0000000143591AA0(&tLocal2), (Object_143532F20*)(&pLocal3)))->p00;
    sub_00000001435D07A0((Object_1435D07A0*)sub_0000000143591AA0(&tLocal2), &pArg1->n68, 16, 0, 0, 4, (void*)sub_00000001435AAA50, pArg1);
    unsigned char nLocal4 = 0;
    sub_00000001435919C0(&tLocal2);
    return (unsigned char)nLocal4;
}
