// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001415BE390
void* sub_00000001415BE390(void* pArg1, void* pArg2, int nArg3)
{
    if ((unsigned long long)sub_0000000140363840(pArg2) > (unsigned long long)(unsigned int)nArg3)
    {
        LogWrite((char const*)"ChatData", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ChatData.cpp", 477, (char const*)"Chat text is too long [%d].  Chat only supports %d characters for this text. Truncating.", sub_0000000140363840(pArg2), nArg3);
        return sub_0000000140480EA0(pArg2, (void*)(unsigned long long)(unsigned int)nArg3);
    }
}
