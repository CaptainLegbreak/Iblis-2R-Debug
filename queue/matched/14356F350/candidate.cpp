// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14355F330;
struct Object_14356F350;
struct Object_14356F350_1;
struct Object_14356F350_1
{
    char _unk0x00[0x10];
    Object_14356F350* p10;                  // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
};
struct Object_14356F350
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
};

void* sub_00000001435428C0(void*, void*);   // 0x00000001435428C0
void sub_0000000143549240(void*, unsigned char);   // 0x0000000143549240
bool sub_000000014355F330(Object_14355F330*);   // 0x000000014355F330
void sub_000000014356F880(void*, unsigned char);   // 0x000000014356F880
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014356F350
void sub_000000014356F350(Object_14356F350_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    if (!sub_000000014355F330((Object_14355F330*)(&pArg1->p10->n450)))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp", 25, (char const*)"Cannot perform update when downloading is disabled.");
        pArg1->n40 = 5;
        sub_0000000143549240(pArg1, 5);
        return;
    }
    if (0 != 1)
        LogWrite((char const*)"tact", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_update_state.cpp", 31, (char const*)"Starting build update with tag query: '%s'", pArg3);
    pArg1->p48 = pArg2;
    sub_00000001435428C0(&pArg1->n50, pArg3);
    pArg1->p70 = pArg4;
    pArg1->p78 = pArg5;
    pArg1->p80 = pArg6;
    pArg1->p88 = pArg7;
    sub_000000014356F880(pArg1, 1);
}
