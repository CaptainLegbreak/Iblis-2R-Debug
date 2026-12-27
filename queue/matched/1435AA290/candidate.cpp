// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_143544910;
struct Object_1436618E0;
struct Object_1435AA290;
struct Object_1435AA290_1;
struct Object_1435AA290_2;
struct Object_1435AA290_3;
struct Object_1435AA290_4;
struct Object_1435AA290
{
    char _unk0x00[0x10];
    Object_1435AA290_3* p10;            // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x2F];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x1F];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x17];
    void* pB8;                          // 0xB8
};
struct Object_1435AA290_1
{
    long long _unk0x00[98];
};
struct Object_1435AA290_2
{
    void* _unk0x00[32];
};
struct Object_1435AA290_3
{
    void* p00;                          // 0x00
};
struct Object_1435AA290_4
{
    void* _unk0x00[32];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_00000001419B0410(void*, void*);   // 0x00000001419B0410
void* sub_0000000143507050(void*);   // 0x0000000143507050
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
int sub_0000000143537270(void*);   // 0x0000000143537270
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
unsigned char sub_000000014357A410(unsigned char);   // 0x000000014357A410
void* sub_00000001435AB4D0(void*, unsigned char*);   // 0x00000001435AB4D0
bool sub_00000001435AB7C0(void*, void*);   // 0x00000001435AB7C0
bool sub_0000000143661140(void*, void*, void*, unsigned char);   // 0x0000000143661140
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001436618E0(Object_1436618E0*, void**, long long, unsigned long long, unsigned int, void*, void*);   // 0x00000001436618E0
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435AA290
unsigned char sub_00000001435AA290(Object_1435AA290* pArg1, void* pArg2)
{
#line 422 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->n78, "m_writeIfMissing");
    Object_1435AA290_1 tLocal1;
    sub_00000001419B0410(&tLocal1, bcString::Data((Object_143544910*)(&pArg1->n48)));
    int nLocal2 = sub_0000000143797690(&tLocal1, 1);
    int nLocal3 = nLocal2;
    if (!sub_000000014033AD30(&nLocal3))
    {
        Object_1435AA290_2 tLocal4;
        sub_0000000143537150(&tLocal4, &nLocal3);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp", 433, "Failed to create config directory %s. Error (%u): %s", &tLocal1, nLocal3, &tLocal4);
        }
        return 1;
    }
    unsigned char nLocal5 = (unsigned char)sub_0000000143661140(pArg1->p10->p00, &pArg1->n98, bcString::Data((Object_143544910*)(&pArg1->n48)), 4);
    if (*(E8*)&nLocal5 != E8())
    {
        Object_1435AA290_4 tLocal6;
        sub_00000001435AB4D0(&tLocal6, &nLocal5);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp", 443, "Failed to open config for writing. Error: %s", &tLocal6);
        }
        return sub_000000014357A410(nLocal5);
    }
    pArg1->n40 = 4;
    void* pLocal7 = sub_00000001436618E0((Object_1436618E0*)pArg1->p10->p00, (void**)(&pArg1->n98), (long long)sub_0000000143507050(&pArg1->nA0), 0, sub_0000000143537270(&pArg1->nA0), pArg2, pArg1);
    pArg1->pB8 = pLocal7;
    if (sub_00000001435AB7C0(&pArg1->pB8, (void*)""))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp", 458, "Failed to write the config that was just downloaded.");
        }
        return 1;
    }
    return 0;
}
