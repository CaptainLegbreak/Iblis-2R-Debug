// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001435E6A70(void*, void*, void*);   // 0x00000001435E6A70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435E6690
unsigned char sub_00000001435E6690(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_00000001435E6A70(pArg2, pArg3, pArg4))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 555, (char const*)"Invalid patch config. Missing or invalid value for key '%s'.", pArg1);
        return 0;
    }
    return 1;
}
