// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435E4540;
struct Object_1435E4540
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                      // 0x04
};

bool sub_00000001435E69B0(void*, void*, void*);   // 0x00000001435E69B0
bool sub_00000001435E6A70(void*, void*, void*);   // 0x00000001435E6A70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435E4540
bool sub_00000001435E4540(void* pArg1, void* pArg2, void* pArg3, Object_1435E4540* pArg4)
{
    if (!sub_00000001435E69B0(pArg2, pArg3, &pArg4->n00))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 335, (char const*)"Invalid build config. Missing or invalid Chunk Bits value for static layout key '%s'.", pArg1);
        return false;
    }
    if (!sub_00000001435E69B0(pArg2, pArg3, &pArg4->n01))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 341, (char const*)"Invalid build config. Missing or invalid Archive Bits value for static layout key '%s'.", pArg1);
        return false;
    }
    if (!sub_00000001435E69B0(pArg2, pArg3, &pArg4->n02))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 347, (char const*)"Invalid build config. Missing or invalid Offset Bits value for static layout key '%s'.", pArg1);
        return false;
    }
    if (!sub_00000001435E6A70(pArg2, pArg3, &pArg4->n04))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 353, (char const*)"Invalid build config. Missing or invalid Alignment value for static layout key '%s'.", pArg1);
        return false;
    }
    return true;
}
