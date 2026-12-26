// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include <excpt.h>
#define GetExceptionCode _exception_code

struct Object_1435CECD0;
struct Object_1435CECD0_1;
struct Object_1435CECD0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1435CECD0_1
{
    long long _unk0x00[32];
};

bool sub_00000001435CEFB0(void*);   // 0x00000001435CEFB0
void sub_00000001437C5E50(void*, void*, int);   // 0x00000001437C5E50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435CECD0
unsigned char sub_00000001435CECD0(Object_1435CECD0* pArg1, void* pArg2, unsigned int nArg3, void* pArg4, unsigned int nArg5, int nArg6)
{
    if (!sub_00000001435CEFB0(pArg1))
    {
        return 5;
    }
    int nLocal1;
    switch ((unsigned int)nArg6)
    {
    case 1:
    {
        nLocal1 = 70;
        break;
    }
    case 2:
    {
        nLocal1 = 73;
        break;
    }
    case 3:
    {
        nLocal1 = 76;
        break;
    }
    case 4:
    {
        nLocal1 = 79;
        break;
    }
    case 5:
    {
        nLocal1 = 82;
        break;
    }
    case 6:
    {
        nLocal1 = 94;
        break;
    }
    case 7:
    {
        nLocal1 = 97;
        break;
    }
    default:
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_bcpack.cpp", 150, "Cannot decompress BCPack data. Invalid BCn encoding type specified: %u", nArg6);
        }
        return 3;
    }
    int nLocal2 = 0;
    unsigned long nLocal3 = 0;
    __try
    {
        nLocal2 = ((int (*)(void*, void*, unsigned long long, unsigned long long, void*, int))pArg1->p10)(pArg2, pArg4, (unsigned long long)nArg5, (unsigned long long)nArg5, (void*)(unsigned long long)nArg3, nLocal1);
    }
    __except (nLocal3 = GetExceptionCode(), 1)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_bcpack.cpp", 164, "Failed to decompress BCPack stream. Got exception code: %u", nLocal3);
        }
        return 8;
    }
    if (nLocal2 == -0x7FFFBFFB)
    {
        return 8;
    }
    if (nLocal2 < 0)
    {
        Object_1435CECD0_1 tLocal4;
        sub_00000001437C5E50(&tLocal4, (void*)256, nLocal2);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_bcpack.cpp", 179, "Failed to decompress BCPack stream. Error (%d): %s", nLocal2, &tLocal4);
        }
        return 1;
    }
    return 0;
}
