// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14356DBC0;
struct Object_14356DBC0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    void* p68;                              // 0x68
    int n70;                                // 0x70
};

void* sub_00000001435428C0(void*, void*);   // 0x00000001435428C0
void sub_000000014356DDA0(void*);   // 0x000000014356DDA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014356DBC0
void sub_000000014356DBC0(Object_14356DBC0* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (pArg2)
        sub_00000001435428C0(&pArg1->n48, pArg2);
    pArg1->n70 = nArg4;
    pArg1->p68 = pArg3;
    if (nArg4 == 0)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_get_size_state.cpp", 57, (char const*)"Starting a optimized get size request. Tag query: '%s'", pArg2);
    }
    else if (nArg4 == 1 && 0 != 1)
        LogWrite((char const*)"tact", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_get_size_state.cpp", 61, (char const*)"Starting a detailed get size request. Tag query: '%s'", pArg2);
    sub_000000014356DDA0(pArg1);
}
