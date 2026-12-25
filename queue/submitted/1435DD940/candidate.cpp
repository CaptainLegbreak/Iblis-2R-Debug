// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1435DD940;
struct Object_1435DD940_1;
struct Object_1435DD940_2;
struct Object_1435DD940_3;
struct Object_1435DD940_4;
struct Object_1435DD940_4
{
    char _unk0x00[0x18];
};
struct Object_1435DD940_3
{
    char _unk0x00[0x18];
};
struct Object_1435DD940_2
{
    void* _unk0x00[2];
};
struct Object_1435DD940_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x2];
    unsigned char n1B;                      // 0x1B
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    unsigned char n1E;                      // 0x1E
    unsigned char n1F;                      // 0x1F
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    char _unk0x25[0x7];
    unsigned int n2C;                       // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
};
struct Object_1435DD940
{
    char _unk0x00[0x8];
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
bool sub_0000000140FB2D00(void*, void*, void*);   // 0x0000000140FB2D00
void sub_000000014356B010(void*, void*, void*);   // 0x000000014356B010
void* sub_00000001435E0740(void*, void*);   // 0x00000001435E0740
void* sub_00000001435E0780(void*, void*, void*);   // 0x00000001435E0780
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435DD940
unsigned char sub_00000001435DD940(Object_1435DD940_1* pArg1)
{
    Object_1435DD940 tLocal1;
    memcpy(&tLocal1, (const void*)(&pArg1->n24), 8);
    sub_00000001403361E0(&pArg1->n24, (void*)8);
    Object_1435DD940_2 tLocal2;
    sub_000000014356B010(&tLocal2, &pArg1->n18, (void*)20);
    if (!sub_0000000140FB2D00(&tLocal1, &tLocal2, (void*)8))
    {
        Object_1435DD940_3 tLocal3;
        sub_00000001435E0740(&tLocal3, &tLocal1);
        Object_1435DD940_4 tLocal4;
        sub_00000001435E0780(&tLocal4, &tLocal2, (void*)8);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 878, (char const*)"CDN Index footer failed hash verification. Expected %s, but got %s", &tLocal3, &tLocal4);
        return 8;
    }
    memcpy(&pArg1->n24, (const void*)(&tLocal1), 8);
    if ((unsigned int)pArg1->n18 > 1)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 890, (char const*)"Unsupported CDN index version: %u. This client only supports versions <= %u", pArg1->n18, 1);
        return 8;
    }
    if ((unsigned int)pArg1->n1F > 16)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 897, (char const*)"Unsupported CDN index hash size: %u. This client only supports a hash size <= %u", pArg1->n1F, 16);
        return 8;
    }
    if (pArg1->n20 == 0)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 903, (char const*)"CDN Index is empty.");
        return 8;
    }
    pArg1->n2C = pArg1->n1B * 0x400;
    pArg1->n30 = pArg1->n1E + pArg1->n1C + pArg1->n1D;
    if (pArg1->n2C == 0 || pArg1->n30 == 0)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 912, (char const*)"CDN Index footer invalid. Block size (%u) or element size (%u) is zero.", pArg1->n2C, pArg1->n30);
        return 8;
    }
    pArg1->n34 = pArg1->n2C / pArg1->n30;
    pArg1->n38 = (unsigned int)(pArg1->n20 + pArg1->n34 - 1) / pArg1->n34;
    pArg1->n3C = pArg1->n38 * pArg1->n1E;
    pArg1->n40 = pArg1->n38 * pArg1->n1F;
    return 0;
}
