// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435DAEF0;
struct Object_1435DAEF0_1;
struct Object_1435DAEF0_1
{
    char _unk0x00[0x100];
};
struct Object_1435DAEF0
{
    char _unk0x00[0x100];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_0000000143507050(void*);   // 0x0000000143507050
void sub_00000001435070A0(void*, unsigned int);   // 0x00000001435070A0
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
void* bcGetFileSize(void*);   // 0x0000000143791470
int sub_00000001437918A0(void**, void*, int, unsigned long long, int*);   // 0x00000001437918A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435DAEF0
unsigned char sub_00000001435DAEF0(void* pArg1, void* pArg2)
{
    if (bcIsStrNullOrEmpty((char*)pArg1))
        return 3;
    void* pLocal1;
    sub_00000001437905E0(&pLocal1);
    int nLocal2 = sub_0000000143791140(&pLocal1, pArg1, 2, 0);
    int nLocal3 = nLocal2;
    if (!sub_000000014033AD30(&nLocal3))
    {
        Object_1435DAEF0 tLocal4;
        sub_0000000143537150(&tLocal4, &nLocal3);
        if (0 != 1)
            LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config.cpp", 29, (char const*)"Failed to open config file '%s' for reading. Error (%u): %s", pArg1, nLocal3, &tLocal4);
        unsigned char nLocal5 = 1;
        sub_0000000143790650(&pLocal1);
        return nLocal5;
    }
    int nLocal6 = (int)bcGetFileSize(&pLocal1);
    if (nLocal6 == 0)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config.cpp", 37, (char const*)"Failed to read config file. Config file is zero bytes.");
        unsigned char nLocal7 = 1;
        sub_0000000143790650(&pLocal1);
        return nLocal7;
    }
    sub_00000001435070A0(pArg2, nLocal6);
    int nLocal8 = 0;
    int nLocal9 = sub_00000001437918A0(&pLocal1, sub_0000000143507050(pArg2), nLocal6, 0, &nLocal8);
    nLocal3 = nLocal9;
    if (!sub_000000014033AD30(&nLocal3) || nLocal8 != nLocal6)
    {
        Object_1435DAEF0_1 tLocal10;
        sub_0000000143537150(&tLocal10, &nLocal3);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config.cpp", 49, (char const*)"Failed to read config file. Error (%u): %s", nLocal3, &tLocal10);
        unsigned char nLocal11 = 1;
        sub_0000000143790650(&pLocal1);
        return nLocal11;
    }
    unsigned char nLocal12 = 0;
    sub_0000000143790650(&pLocal1);
    return nLocal12;
}
