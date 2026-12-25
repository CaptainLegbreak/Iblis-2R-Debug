// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435DB160;
struct Object_1435DB160_1;
struct Object_1435DB160_1
{
    char _unk0x00[0x100];
};
struct Object_1435DB160
{
    char _unk0x00[0x100];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
int bcWriteFile(void*, void*, int, void*);   // 0x0000000143791970
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435DB160
bool sub_00000001435DB160(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1;
    sub_00000001437905E0(&pLocal1);
    int nLocal2 = sub_0000000143791140(&pLocal1, pArg1, 4, 0);
    int nLocal3 = nLocal2;
    if (!sub_000000014033AD30(&nLocal3))
    {
        Object_1435DB160 tLocal4;
        sub_0000000143537150(&tLocal4, &nLocal3);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config.cpp", 65, (char const*)"Failed to open config file: %s. Error (%u): %s", pArg1, nLocal3, &tLocal4);
        bool bLocal5 = true;
        sub_0000000143790650(&pLocal1);
        return bLocal5;
    }
    int nLocal6 = 0;
    int nLocal7 = bcWriteFile(&pLocal1, pArg2, nArg3, &nLocal6);
    nLocal3 = nLocal7;
    if (!sub_000000014033AD30(&nLocal3) || nLocal6 != nArg3)
    {
        Object_1435DB160_1 tLocal8;
        sub_0000000143537150(&tLocal8, &nLocal3);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config.cpp", 76, (char const*)"Failed to write config file: %s. Error (%u): %s", pArg1, nLocal3, &tLocal8);
        bool bLocal9 = true;
        sub_0000000143790650(&pLocal1);
        return bLocal9;
    }
    bool bLocal10 = false;
    sub_0000000143790650(&pLocal1);
    return bLocal10;
}
