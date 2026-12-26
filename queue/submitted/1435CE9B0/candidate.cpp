// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include <excpt.h>
#define GetExceptionCode _exception_code

struct Object_1435CE9B0;
struct Object_1435CE9B0_1;
struct Object_1435CE9B0_2;
struct Object_1435CE9B0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1435CE9B0_1
{
    long long _unk0x00[32];
};
struct Object_1435CE9B0_2
{
    int n00;                            // 0x00
};

bool sub_00000001435CEFB0(void*);   // 0x00000001435CEFB0
void sub_00000001437C5E50(void*, void*, int);   // 0x00000001437C5E50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435CE9B0
unsigned char sub_00000001435CE9B0(Object_1435CE9B0* pArg1, void* pArg2, unsigned int nArg3, void* pArg4, unsigned int nArg5, int nArg6, Object_1435CE9B0_2* pArg7)
{
    if (!sub_00000001435CEFB0(pArg1))
    {
        return 5;
    }
    if (nArg3 < nArg5)
    {
        return 4;
    }
    void* pLocal1 = 0;
    void* pLocal2 = 0;
    int nLocal3;
    switch ((unsigned int)nArg6)
    {
    case 1:
    {
        nLocal3 = 70;
        break;
    }
    case 2:
    {
        nLocal3 = 73;
        break;
    }
    case 3:
    {
        nLocal3 = 76;
        break;
    }
    case 4:
    {
        nLocal3 = 79;
        break;
    }
    case 5:
    {
        nLocal3 = 82;
        break;
    }
    case 6:
    {
        nLocal3 = 94;
        break;
    }
    case 7:
    {
        nLocal3 = 97;
        break;
    }
    default:
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_bcpack.cpp", 92, "Cannot compress BCPack data. Invalid BCn encoding type specified: %u", nArg6);
        }
        return 3;
    }
    int nLocal4 = 0;
    unsigned long nLocal5 = 0;
    __try
    {
        nLocal4 = ((int (*)(void*, void*, void*, void*, void*, int, int))pArg1->p08)(&pLocal1, &pLocal2, pArg2, pArg4, (void*)(unsigned long long)nArg5, nLocal3, 1);
    }
    __except (nLocal5 = GetExceptionCode(), 1)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_bcpack.cpp", 106, "Failed to compress data stream using BCPack. Got exception code: %u", nLocal5);
        }
        return 8;
    }
    if (nLocal4 == -0x7FFFBFFB)
    {
        return 4;
    }
    if (nLocal4 < 0)
    {
        Object_1435CE9B0_1 tLocal6;
        sub_00000001437C5E50(&tLocal6, (void*)256, nLocal4);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_bcpack.cpp", 121, "Failed to compress data stream using BCPack. Error (%d): %s", nLocal4, &tLocal6);
        }
        return 1;
    }
    pArg7->n00 = *(int*)((char*)&pLocal1 + 0);
    return 0;
}
