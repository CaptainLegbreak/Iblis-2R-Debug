// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14363B590;
struct Object_14363B590
{
    char _unk0x00[0x110];
    int an110[1];                           // 0x110
};

int sub_000000014363AFD0(void*, unsigned int, int, unsigned char);   // 0x000000014363AFD0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014363B590
int sub_000000014363B590(void* pArg1, Object_14363B590** pArg2)
{
    Object_14363B590* pLocal1 = *pArg2;
    for (unsigned int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
    {
        if (pLocal1->an110[(unsigned long long)nLocal2] == 0)
            return 6;
    }
    for (unsigned int nLocal3 = 0; nLocal3 < 16; ++nLocal3)
    {
        unsigned char nLocal4 = 1;
        int nLocal5 = sub_000000014363AFD0(pArg1, nLocal3, pLocal1->an110[(unsigned long long)nLocal3], 1);
        if (nLocal5 != 0)
        {
            LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp", 474, (char const*)"Subsequent Index failed to open existing table file.");
            return 9;
        }
    }
    return 0;
}
