// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435A9F60;
struct Object_1435A9F60_1;
struct Object_1435A9F60_2;
struct Object_1435A9F60_3;
struct Object_1435A9F60_4;
struct Object_1435A9F60_4
{
    char _unk0x00[0x28];
};
struct Object_1435A9F60_3
{
    char _unk0x00[0x28];
};
struct Object_1435A9F60_2
{
    char _unk0x00[0x10];
};
struct Object_1435A9F60_1
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0x1A7];
    unsigned char n450;                     // 0x450
};
struct Object_1435A9F60
{
    char _unk0x00[0x10];
    Object_1435A9F60_1* p10;                // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x37];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x1F];
    void* pC0;                              // 0xC0
    int nC8;                                // 0xC8
    unsigned int nCC;                       // 0xCC
};

extern void* g_0000000148227AC8;   // 0x0000000148227AC8
bool sub_00000001434DC690(void*, void*);   // 0x00000001434DC690
void sub_00000001434E4CA0(void*, void*, void*);   // 0x00000001434E4CA0
void* sub_0000000143507050(void*);   // 0x0000000143507050
bool sub_000000014352CA50(void*, void*, void*);   // 0x000000014352CA50
void sub_0000000143532BF0(void*, void*, void*, float);   // 0x0000000143532BF0
void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
int sub_0000000143537270(void*);   // 0x0000000143537270
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
void* sub_000000014355F1B0(void*);   // 0x000000014355F1B0
void sub_0000000143586E80(void*, int);   // 0x0000000143586E80
bool sub_00000001435A9840(void*);   // 0x00000001435A9840
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435A9F60
bool sub_00000001435A9F60(Object_1435A9F60* pArg1)
{
#line 373 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n40) == Byte(3), "tactAsyncConfigReadStage::DownloadPending == m_stage");
    bool bLocal1 = sub_000000014352CA50(pArg1->p10, pArg1->pC0, nullptr);
    pArg1->pC0 = g_0000000148227AC8;
    if (Byte(bLocal1) != Byte(0))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp", 380, (char const*)"Failed to download missing config. Error(%u) : %s", bLocal1, tactResultString(bLocal1));
        return bLocal1;
    }
    Object_1435A9F60_2 tLocal2;
    sub_00000001434E4CA0(&tLocal2, sub_0000000143507050(&pArg1->nA0), (void*)(unsigned long long)(unsigned int)sub_0000000143537270(&pArg1->nA0));
    if (sub_00000001434DC690(&pArg1->n68, &tLocal2))
    {
        Object_1435A9F60_3 tLocal3;
        sub_000000014354D430(&tLocal3, &pArg1->n68);
        if (pArg1->nCC < 3)
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp", 394, (char const*)"Data mismatch detected during download. Checksum failed for config: %s. Retrying.", &tLocal3);
            ++pArg1->nCC;
            sub_0000000143586E80(sub_000000014355F1B0(&pArg1->p10->n450), pArg1->nC8);
            pArg1->n40 = 2;
            return false;
        }
        else
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp", 403, (char const*)"Exhausted retry attempts for downloading config: %s. ", &tLocal3);
            return true;
        }
    }
    if (!sub_00000001435A9840(pArg1))
    {
        Object_1435A9F60_4 tLocal4;
        sub_000000014354D430(&tLocal4, &pArg1->n68);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp", 412, (char const*)"Config with key %s was downloaded, but is invalid.", &tLocal4);
        sub_0000000143532BF0(&pArg1->p10->n2A8, (void*)"config_read.invalid_config.download", (void*)1, 1.0f);
        return true;
    }
    return false;
}
