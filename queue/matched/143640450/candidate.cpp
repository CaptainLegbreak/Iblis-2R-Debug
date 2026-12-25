// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143640450;
struct Object_143640450
{
    char _unk0x00[0x100];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
int sub_00000001436477B0(int);   // 0x00000001436477B0
int sub_00000001437919F0(void*, void*, int, void*, void*);   // 0x00000001437919F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143640450
int sub_0000000143640450(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    int nLocal1 = 0;
    int nLocal2 = sub_00000001437919F0(pArg1, pArg3, nArg4, pArg5, &nLocal1);
    if (!sub_000000014033AD30(&nLocal2) || nLocal1 != nArg4)
    {
        Object_143640450 tLocal3;
        sub_0000000143537150(&tLocal3, &nLocal2);
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 120, (char const*)"Failed to write '%s' to table file. Error (%u): %s", pArg2, nLocal2, &tLocal3);
        return sub_00000001436477B0(nLocal2);
    }
    return 0;
}
