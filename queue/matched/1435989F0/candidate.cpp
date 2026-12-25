// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1435989F0;
struct Object_1435989F0_1;
struct Object_1435989F0_1
{
    char _unk0x00[0x100];
};
struct Object_1435989F0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435989F0
unsigned char sub_00000001435989F0(char* pArg1, void* pArg2)
{
    unsigned int nLocal1 = strlen(pArg1);
    if (nLocal1 > 0 && pArg1[(unsigned long long)(nLocal1 - 1)] != 47 && pArg1[(unsigned long long)(nLocal1 - 1)] != 92)
        ++nLocal1;
    unsigned int nLocal2 = nLocal1 + (int)(&((Object_1435989F0*)strlen("indices"))->n01);
    if (nLocal2 > 780)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 36, (char const*)"Path '%s' is too long to create index directory.", pArg1);
        return 3;
    }
    sub_0000000140940CE0(pArg2, pArg1, (void*)"indices");
    int nLocal3 = sub_0000000143797690(pArg2, 1);
    int nLocal4 = nLocal3;
    if (!sub_000000014033AD30(&nLocal4))
    {
        Object_1435989F0_1 tLocal5;
        sub_0000000143537150(&tLocal5, &nLocal4);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 47, (char const*)"Failed to create CDN indices directory '%s'. Error (%u): %s", pArg2, nLocal4, &tLocal5);
        return 1;
    }
    return 0;
}
