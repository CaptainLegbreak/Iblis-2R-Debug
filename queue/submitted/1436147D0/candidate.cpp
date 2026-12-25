// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001436456F0(void*);   // 0x00000001436456F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001436147D0
unsigned char sub_00000001436147D0(void* pArg1, int nArg2)
{
    if (!pArg1)
        return 0;
    if (nArg2 == 2)
        return 1;
    int nLocal1 = sub_00000001436456F0(pArg1);
    if (nLocal1 == 1)
        return 0;
    if (nLocal1 == 0)
        LogWrite((char const*)"casc", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 650, (char const*)"Unable to determine drive type for '%s'.", pArg1);
    return 1;
}
