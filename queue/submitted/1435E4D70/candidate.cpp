// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_1435E4D70;
struct Object_1435E4D70_1;
struct Object_1435E4D70_1
{
    char _unk0x00[0x8];
    Object_1435E4D70* p08;                  // 0x08
};
struct Object_1435E4D70
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x47];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xF];
    void* pA0;                              // 0xA0
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    void* pB8;                              // 0xB8
};

extern char g_0000000148233E10[];   // 0x0000000148233E10
bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
int sub_0000000143547170(void*);   // 0x0000000143547170
int sub_00000001435DBE20(void*);   // 0x00000001435DBE20
bool sub_00000001435E7030(void*);   // 0x00000001435E7030
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435E4D70
bool sub_00000001435E4D70(Object_1435E4D70_1* pArg1)
{
    if (!sub_00000001435E7030(&pArg1->p08->n18) && sub_00000001435DBE20(&pArg1->p08->n18) != sub_0000000143547170(pArg1->p08))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 464, (char const*)"Invalid CDN config. Archive keys and sizes are mismatched. Got %u keys and %u sizes.", sub_0000000143547170(pArg1->p08), sub_00000001435DBE20(&pArg1->p08->n18));
        return false;
    }
    if (!sub_00000001435E7030(&pArg1->p08->n48) && sub_00000001435DBE20(&pArg1->p08->n48) != sub_0000000143547170(&pArg1->p08->n30))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 471, (char const*)"Invalid CDN config. Patch archive keys and sizes are mismatched. Got %u keys and %u sizes.", sub_0000000143547170(&pArg1->p08->n30), sub_00000001435DBE20(&pArg1->p08->n48));
        return false;
    }
    if (pArg1->p08->pA0 && sub_00000001434DC4C0((Object_1434DC4C0*)(&pArg1->p08->n90), (Object_1434DC4C0_1*)g_0000000148233E10))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 477, (char const*)"Invalid CDN config. File index key is missing, but size was specified.");
        return false;
    }
    if (pArg1->p08->pB8 && sub_00000001434DC4C0((Object_1434DC4C0*)(&pArg1->p08->nA8), (Object_1434DC4C0_1*)g_0000000148233E10))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 483, (char const*)"Invalid CDN config. Patch file index key is missing, but size was specified.");
        return false;
    }
    return true;
}
