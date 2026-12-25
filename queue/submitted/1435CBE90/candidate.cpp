// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435E9DB0;
struct Object_1435EA0C0;
struct Object_1435CBE90;
struct Object_1435CBE90_1;
struct Object_1435CBE90_2;
struct Object_1435CBE90_3;
struct Object_1435CBE90_4;
struct Object_1435CBE90
{
    unsigned char n00;                  // 0x00
};
struct Object_1435CBE90_1
{
    void* _unk0x00[2];
};
struct Object_1435CBE90_2
{
    long long _unk0x00[5];
};
struct Object_1435CBE90_3
{
    void* _unk0x00[1];
};
struct Object_1435CBE90_4
{
    void* _unk0x00[8];
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_00000001435CC3D0(void*, unsigned int);   // 0x00000001435CC3D0
void* sub_00000001435CC6C0(void*, void*);   // 0x00000001435CC6C0
void* sub_00000001435E9DB0(void*, Object_1435E9DB0*, void*, void*);   // 0x00000001435E9DB0
void sub_00000001435EA0C0(int*, Object_1435EA0C0*, unsigned int);   // 0x00000001435EA0C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001435CBE90
unsigned char sub_00000001435CBE90(void* pArg1, unsigned int nArg2, unsigned int nArg3, unsigned int nArg4, void* pArg5, void* pArg6)
{
    if (nArg2 < 12)
    {
        return 4;
    }
    if (!pArg5)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_encryption.cpp", 181, "Failed to decrypt data: no key getter was specified");
        }
        return 13;
    }
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    int nLocal2 = ((Object_1435CBE90*)nLocal1)->n00;
    ++nLocal1;
    if (nLocal2 != 69)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_encryption.cpp", 191, "Failed to decrypt data: invalid encryption codec '%c'. Expected '%c'", (char)((unsigned char*)((void*)nLocal1))[-1], 69);
        }
        return 8;
    }
    unsigned char nLocal3 = ((Object_1435CBE90*)nLocal1)->n00;
    ++nLocal1;
    if (nLocal3 != 8)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_encryption.cpp", 199, "Failed to decrypt data: invalid encryption key length. Expected %u, but got %u", 8, nLocal3);
        }
        return 8;
    }
    void* pLocal4;
    memcpy(&pLocal4, (const void*)nLocal1, 8);
    nLocal1 += 8;
    Object_1435CBE90_1 tLocal5;
    if (!((bool (*)(void*, void*, void*))pArg5)(pArg6, &pLocal4, &tLocal5))
    {
        Object_1435CBE90_2 tLocal6;
        sub_00000001435CC6C0(&tLocal6, &pLocal4);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_encryption.cpp", 212, "Failed to decrypt data: encryption key id %s was not found", &tLocal6);
        }
        return 13;
    }
    unsigned char nLocal7 = ((Object_1435CBE90*)nLocal1)->n00;
    ++nLocal1;
    if ((unsigned int)nLocal7 > 8)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_encryption.cpp", 220, "Failed to decrypt data: invalid encryption IV length. Expected <= %u, but got %u", 8, nLocal7);
        }
        return 8;
    }
    int nLocal8;
    if (nArg2 < (nLocal8 = nLocal7 + 12) + nArg3)
    {
        return 4;
    }
    Object_1435CBE90_3 tLocal9;
    memcpy(&tLocal9, (const void*)nLocal1, (unsigned long long)(unsigned int)nLocal7);
    if ((unsigned int)nLocal7 < 8)
    {
        sub_00000001403361E0(&((char*)((char*)&tLocal9 + 0))[(unsigned int)nLocal7], (void*)(unsigned long long)(unsigned int)(8 - nLocal7));
    }
    nLocal1 += (unsigned long long)(unsigned int)nLocal7;
    char nLocal10 = (char)((Object_1435CBE90*)nLocal1)->n00;
    ++nLocal1;
    if ((unsigned char)nLocal10 != 83)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_encryption.cpp", 237, "Failed to decrypt data: unknown encryption algorithm specifier '%c'", nLocal10);
        }
        return 8;
    }
#line 241 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_encryption.cpp"
    D2_ASSERT_TEXT((int)(nLocal1 - (long long)pArg1) == nLocal8, "uint32(readBuffer - static_cast<uint8*>(buffer)) == hdrLength");
    void* pLocal11 = (void*)(*(long long*)((char*)&tLocal9 + 0));
    sub_00000001435CC3D0(&pLocal11, nArg4);
    Object_1435CBE90_4 tLocal12;
    sub_00000001435E9DB0(&tLocal12, (Object_1435E9DB0*)(&tLocal5), &pLocal11, 0);
    sub_00000001435EA0C0((int*)(&tLocal12), (Object_1435EA0C0*)nLocal1, nArg3);
    return 0;
}
