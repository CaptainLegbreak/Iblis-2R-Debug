// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Allocator_1436E8960;
struct Object_1436015C0;
struct Object_1435FE1A0;
struct Object_1435FE1A0_1;
struct Object_1435FE1A0_2;
struct Object_1435FE1A0
{
    void* p00;                          // 0x00
};
struct Object_1435FE1A0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    char _unk0x14[0x1C];
    void* p30;                          // 0x30
    unsigned int n38;                   // 0x38
    int n3C;                            // 0x3C
};
struct Object_1435FE1A0_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};

extern char g_000000014B07BED4[];   // 0x000000014B07BED4
int sub_0000000140343BF0(void*, int);   // 0x0000000140343BF0
bool bcIsPowerOf2(int);   // 0x0000000142D88DC0
void* sub_00000001436015C0(Object_1436015C0*, void*, int*, void*);   // 0x00000001436015C0
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435FE1A0
int sub_00000001435FE1A0(Object_1435FE1A0* pArg1, int nArg2, Object_1435FE1A0_1* pArg3)
{
    if (pArg1->p00)
    {
        return 17;
    }
    if (!pArg3->n10 || !pArg3->p08)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp", 259, "Must provide at least 1 key bit layout.");
        return 10;
    }
    void* pLocal1 = (void*)(1ULL << pArg3->n04);
    if ((void*)(unsigned long long)pArg3->n10 > pLocal1)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp", 266, "Key layout count (%u) exceeds maximum (%llu)", pArg3->n10, pLocal1);
        return 10;
    }
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg3->n10; ++nLocal2)
    {
        Object_1435FE1A0_2* pLocal3 = (Object_1435FE1A0_2*)((void**)pArg3->p08 + nLocal2);
        int nLocal4 = pArg3->n04 + pLocal3->n00 + pLocal3->n01 + pLocal3->n02;
        if (nLocal4 != 56)
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp", 277, "Key layout[%u] total bit count (%u) isn't expected bit count (%u)", nLocal2, nLocal4, 56);
            return 10;
        }
    }
    if (pArg3->n38 > 0)
    {
        if (pArg3->n38 == 1)
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp", 286, "Aligned cached buffer count of 1 isn't valid, it must be 2 or greater");
            return 10;
        }
        if (!pArg3->n3C)
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp", 292, "Aligned cached buffer size of 0 isn't valid");
            return 10;
        }
        if (!bcIsPowerOf2(pArg3->n3C))
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp", 299, "Aligned cached buffer size must be a power of 2 (%u isn't)", pArg3->n3C);
            return 10;
        }
    }
    sub_0000000140343BF0(g_000000014B07BED4, 5);
    void* pLocal5 = pArg3->p30 ? (void*)pArg3->p30 : (void*)bc::AllocatorInstance();
    void* pLocal6 = pLocal5;
    pArg1->p00 = sub_00000001436015C0((Object_1436015C0*)pLocal6, pLocal6, &nArg2, pArg3);
    return 0;
}
