// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435CBAA0;
struct Object_1435CBAA0
{
    char c00;                               // 0x00
    char _unk0x01[0x9];
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435CBAA0
unsigned char sub_00000001435CBAA0(Object_1435CBAA0* pArg1, unsigned int nArg2, int* pArg3)
{
    if (nArg2 < 12)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_encryption.cpp", 83, (char const*)"Failed to read encryption header size: buffer too small to contain header. Expected at least %u bytes, but got %u", 12, nArg2);
        return 8;
    }
    Object_1435CBAA0* pLocal1 = pArg1;
    if ((unsigned char)pLocal1->c00 != 69)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_encryption.cpp", 92, (char const*)"Failed to read encryption header size: invalid encryption codec '%c'. Expected '%c'", pLocal1->c00, 69);
        return 8;
    }
    ++pLocal1;
    char cLocal2 = pLocal1->c00;
    if ((unsigned int)(unsigned char)cLocal2 > 8)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_encryption.cpp", 102, (char const*)"Failed to read encryption header size: IV length is invalid. Expected <= %u bytes, but got %u", 8, (unsigned char)cLocal2);
        return 8;
    }
    *pArg3 = (unsigned char)cLocal2 + 12;
    return 0;
}
