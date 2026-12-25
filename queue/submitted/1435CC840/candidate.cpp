// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435CC840
unsigned char sub_00000001435CC840(void* pArg1, unsigned int nArg2, char* pArg3, unsigned int nArg4, unsigned char nArg5)
{
    unsigned int nLocal1 = nArg5 ? 1 : 0;
    if (nArg4 < nLocal1)
        return 8;
    if (nArg2 < nArg4 - nLocal1)
        return 4;
    char* pLocal2 = pArg3;
    if (nArg5 && (unsigned char)pLocal2[0] != 78)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_uncompressed.cpp", 49, (char const*)"Failed decode uncompressed: invalid uncompressed codec '%c'. Expected '%c'", pLocal2[0], 78);
        return 8;
    }
    memcpy(pArg1, (const void*)((long long)pLocal2 + (unsigned long long)nLocal1), nArg4 - nLocal1);
    return 0;
}
