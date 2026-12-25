// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143700300(void*, void*, void*);   // 0x0000000143700300
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D79860
void* sub_0000000142D79860(void* pArg1, long long nArg2, long long nArg3)
{
    int* pLocal1 = (int*)(nArg2 + nArg3);
    if (!pLocal1)
    {
        LogWrite((char const*)"Textures", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 748, (char const*)"Loaded a null texture asset for %s.", pArg1);
        return nullptr;
    }
    if (*pLocal1 != 0x2845443C)
    {
        LogWrite((char const*)"Textures", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 754, (char const*)"Loaded an invalid texture asset for %s.", pArg1);
        return nullptr;
    }
    sub_0000000143700300(pLocal1, pArg1, (void*)"Texture");
    return pLocal1;
}
