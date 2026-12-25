// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14355F210;
struct Object_14355F210
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
    char _unk0x74[0x24];
    void* p98;                              // 0x98
};

extern void* g_000000014821A2D8;   // 0x000000014821A2D8
void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
bool sub_000000014355F210(Object_14355F210*);   // 0x000000014355F210
void sub_000000014356DF00(void*);   // 0x000000014356DF00
void sub_000000014356E010(void*, unsigned char);   // 0x000000014356E010
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014356E1B0
void sub_000000014356E1B0(Object_14355F210* pArg1, unsigned char nArg2)
{
    pArg1->p98 = g_000000014821A2D8;
    if (sub_000000014355F210(pArg1))
    {
        sub_000000014356E010(pArg1, 2);
        return;
    }
    if (Byte(nArg2) != Byte(0))
    {
        if (pArg1->n70 == 0)
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_get_size_state.cpp", 171, (char const*)"Failed to read the size manifest. Error (%u): %s", nArg2, tactResultString(nArg2));
        }
        else if (pArg1->n70 == 1 && 0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_get_size_state.cpp", 175, (char const*)"Failed to read the download manifest. Error (%u): %s", nArg2, tactResultString(nArg2));
        sub_000000014356E010(pArg1, nArg2);
        return;
    }
    sub_000000014356DF00(pArg1);
}
