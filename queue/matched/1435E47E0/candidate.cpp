// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435E47E0;
struct Object_1435E47E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x13];
    unsigned char n24;                      // 0x24
};

bool sub_00000001435E6A70(void*, void*, void*);   // 0x00000001435E6A70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435E47E0
unsigned char sub_00000001435E47E0(void* pArg1, void* pArg2, void* pArg3, Object_1435E47E0* pArg4)
{
    if (!sub_00000001435E6A70(pArg2, pArg3, &pArg4->n10))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 381, (char const*)"Invalid build config. Missing or invalid C-Size value for manfiest key '%s'.", pArg1);
        return 0;
    }
    if (!sub_00000001435E6A70(pArg2, pArg3, &pArg4->n24))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 387, (char const*)"Invalid build config. Missing or invalid E-Size value for manfiest key '%s'.", pArg1);
        return 0;
    }
    return 1;
}
