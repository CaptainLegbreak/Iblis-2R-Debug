// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1435CC2A0;
struct Object_1435CC2A0
{
    unsigned char n00;                      // 0x00
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435CC2A0
unsigned char sub_00000001435CC2A0(char* pArg1, unsigned int nArg2, Object_1435CC2A0* pArg3)
{
    if (nArg2 < 12)
        return 4;
    char* pLocal1 = pArg1;
    int nLocal2 = (unsigned char)*pLocal1;
    ++pLocal1;
    if (nLocal2 != 69)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_encryption.cpp", 267, (char const*)"Failed to parse encryption key id: invalid encryption codec '%c'. Expected '%c'", pLocal1[-1], 69);
        return 8;
    }
    char cLocal3 = *pLocal1;
    ++pLocal1;
    if ((unsigned char)cLocal3 != 8)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_encryption.cpp", 275, (char const*)"Failed to parse encryption key id: invalid encryption key length. Expected %u, but got %u", 8, (unsigned char)cLocal3);
        return 8;
    }
    memcpy(&pArg3->n00, (const void*)pLocal1, 8);
    return 0;
}
