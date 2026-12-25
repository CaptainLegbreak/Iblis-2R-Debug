// The code of 0x00000001435E67D0 with other addresses and constants; the names are placeholders.
bool sub_00000001435E69B0(void*, void*, void*);   // 0x00000001435E69B0
// iblis: differs the object is seen here through a placeholder type of this unit
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435E6550
bool sub_00000001435E6550(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_00000001435E69B0(pArg2, pArg3, pArg4))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 0x145, "Invalid build config. Missing or invalid value for key '%s'.", pArg1);
        }
        return false;
    }
    return true;
}
