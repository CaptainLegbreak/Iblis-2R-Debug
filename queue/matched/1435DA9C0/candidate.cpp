// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_1435DA9C0;
struct Object_1435DA9C0
{
    char _unk0x00[0x310];
};

extern char g_0000000148231998[];   // 0x0000000148231998
bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
int sub_00000001435AB570(void*, void*, void*);   // 0x00000001435AB570
bool sub_00000001435DA8B0(void*, void*);   // 0x00000001435DA8B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435DA9C0
unsigned char sub_00000001435DA9C0(void* pArg1, Object_1434DC4C0* pArg2, void* pArg3)
{
    if (sub_00000001434DC4C0(pArg2, (Object_1434DC4C0_1*)g_0000000148231998))
        return 3;
    Object_1435DA9C0 tLocal1;
    unsigned int nLocal2 = sub_00000001435AB570(&tLocal1, pArg1, pArg2);
    if (nLocal2 >= 780)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config.cpp", 172, (char const*)"Path too long to load CDN config: %s", pArg1);
        return 3;
    }
    return sub_00000001435DA8B0(&tLocal1, pArg3);
}
