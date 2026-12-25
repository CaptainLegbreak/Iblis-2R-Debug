// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435EA0C0;
struct Object_1435CBBF0;
struct Object_1435CBBF0_1;
struct Object_1435CBBF0_2;
struct Object_1435CBBF0_3;
struct Object_1435CBBF0_4;
struct Object_1435CBBF0_5;
struct Object_1435CBBF0_6;
struct Object_1435CBBF0
{
    unsigned int n00;                   // 0x00
};
struct Object_1435CBBF0_1
{
    void* _unk0x00[2];
};
struct Object_1435CBBF0_2
{
    long long _unk0x00[5];
};
struct Object_1435CBBF0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1435CBBF0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1435CBBF0_5
{
    void* p00;                          // 0x00
};
struct Object_1435CBBF0_6
{
    void* _unk0x00[8];
};

extern char g_000000014822D350[];   // 0x000000014822D350
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void sub_00000001435CC3D0(void*, int);   // 0x00000001435CC3D0
void* sub_00000001435CC6C0(void*, void*);   // 0x00000001435CC6C0
void* sub_00000001435E9DB0(void*, void*, void*, void*);   // 0x00000001435E9DB0
void sub_00000001435EA0C0(int*, Object_1435EA0C0*, unsigned int);   // 0x00000001435EA0C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001435CBBF0
unsigned char sub_00000001435CBBF0(void* pArg1, unsigned int nArg2, unsigned int nArg3, Object_1435CBBF0_3* pArg4, Object_1435CBBF0_5* pArg5, void* pArg6, int nArg7, void* pArg8, void* pArg9)
{
    unsigned int nLocal1 = ((Object_1435CBBF0*)sub_0000000140344000(&pArg6, g_000000014822D350))->n00;
    int nLocal2 = nLocal1 + 12;
    if (nArg2 < nLocal2 + nArg3)
    {
        return 4;
    }
    if (!pArg8)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_encryption.cpp", 128, "Failed to encrypt data: no key getter was specified");
        }
        return 13;
    }
    Object_1435CBBF0_1 tLocal3;
    if (!((bool (*)(void*, void*, void*))pArg8)(pArg9, pArg4, &tLocal3))
    {
        Object_1435CBBF0_2 tLocal4;
        sub_00000001435CC6C0(&tLocal4, &pArg4->n00);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_encryption.cpp", 137, "Failed to encrypt data: encryption key id %s was not found", &tLocal4);
        }
        return 13;
    }
    unsigned long long nLocal5 = (unsigned long long)pArg1;
    ((Object_1435CBBF0_4*)nLocal5)->n00 = 69;
    ++nLocal5;
    ((Object_1435CBBF0_4*)nLocal5)->n00 = 8;
    ++nLocal5;
    memcpy((void*)nLocal5, &pArg4->n00, 8);
    nLocal5 += 8;
    ((Object_1435CBBF0_4*)nLocal5)->n00 = *(unsigned char*)((char*)&nLocal1 + 0);
    ++nLocal5;
    memcpy((void*)nLocal5, &pArg5->p00, (unsigned long long)nLocal1);
    nLocal5 += (unsigned long long)nLocal1;
    ((Object_1435CBBF0_4*)nLocal5)->n00 = 83;
    ++nLocal5;
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_encryption.cpp"
    D2_ASSERT_TEXT((int)(nLocal5 - (long long)pArg1) == nLocal2, "uint32(writeBuffer - static_cast<uint8*>(buffer)) == hdrLength");
    void* pLocal6 = pArg5->p00;
    sub_00000001435CC3D0(&pLocal6, nArg7);
    Object_1435CBBF0_6 tLocal7;
    sub_00000001435E9DB0(&tLocal7, &tLocal3, &pLocal6, 0);
    sub_00000001435EA0C0((int*)(&tLocal7), (Object_1435EA0C0*)nLocal5, nArg3);
    return 0;
}
