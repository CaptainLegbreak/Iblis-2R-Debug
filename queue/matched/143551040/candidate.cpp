// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143551040;
struct Object_143551040_1;
struct Object_143551040_1
{
    char _unk0x00[0x28];
};
struct Object_143551040
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
    unsigned char n14;                      // 0x14
};

void sub_0000000143551BB0(void*, void*, void*, unsigned int, int, unsigned char, int, unsigned char, void*);   // 0x0000000143551BB0
void sub_0000000143552CD0(void*, unsigned char);   // 0x0000000143552CD0
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143551040
void sub_0000000143551040(void* pArg1, Object_143551040* pArg2, void* pArg3, unsigned int nArg4, unsigned char nArg5, int nArg6)
{
    if (nArg4 < pArg2->n10)
    {
        Object_143551040_1 tLocal1;
        sub_000000014355BE40(&tLocal1, &pArg2->n14);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp", 62, (char const*)"Attempted full file read of file %s with buffer smaller than cSize. Expected %u, but got %u.", &tLocal1, pArg2->n10, nArg4);
        sub_0000000143552CD0(pArg1, 4);
        return;
    }
    sub_0000000143551BB0(pArg1, pArg2, pArg3, 0, pArg2->n10, nArg5, nArg6, 0, nullptr);
}
