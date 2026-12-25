// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435E46F0;
struct Object_1435E46F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    unsigned char n14;                      // 0x14
};

bool sub_00000001435E6B30(void*, void*, void*);   // 0x00000001435E6B30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435E46F0
unsigned char sub_00000001435E46F0(void* pArg1, void* pArg2, void* pArg3, Object_1435E46F0* pArg4)
{
    if (!sub_00000001435E6B30(pArg2, pArg3, &pArg4->n00))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 364, (char const*)"Invalid build config. Missing or invalid C-Key value for manfiest key '%s'.", pArg1);
        return 0;
    }
    if (!sub_00000001435E6B30(pArg2, pArg3, &pArg4->n14))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 370, (char const*)"Invalid build config. Missing or invalid E-Key value for manfiest key '%s'.", pArg1);
        return 0;
    }
    return 1;
}
