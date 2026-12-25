// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F5E30;
struct Object_1435F5E30
{
    char _unk0x00[0x28];
};

void* sub_00000001435FAEE0(void*, void*);   // 0x00000001435FAEE0
int sub_0000000143617150(void*, void*, int, unsigned char);   // 0x0000000143617150
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435F5E30
void sub_00000001435F5E30(void* pArg1, void* pArg2, void** pArg3)
{
    LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 279, (char const*)"Missing archive detected for offset '%llu'", *pArg3);
    int nLocal1 = sub_0000000143617150(pArg1, pArg2, 1, 0);
    if (nLocal1 != 0)
    {
        Object_1435F5E30 tLocal2;
        sub_00000001435FAEE0(&tLocal2, pArg2);
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 286, (char const*)"Failed to delete key %s after missing archive detected.", &tLocal2);
    }
}
