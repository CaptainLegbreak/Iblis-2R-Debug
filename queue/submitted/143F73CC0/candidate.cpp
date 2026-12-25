// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F73CC0;
struct Object_143F73CC0
{
    void* p00;                              // 0x00
    char _unk0x08[0xC0];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                      // 0xD8
};

extern char g_00000001489CDB70[];   // 0x00000001489CDB70
float sub_00000001415B0190(void*);   // 0x00000001415B0190
void sub_00000001415B67F0(void*);   // 0x00000001415B67F0
void sub_0000000143F73CA0(void*);   // 0x0000000143F73CA0

// 0x0000000143F73CC0
float sub_0000000143F73CC0(Object_143F73CC0* pArg1)
{
    pArg1->p00 = g_00000001489CDB70;
    sub_0000000143F73CA0(&pArg1->nD8);
    sub_00000001415B67F0(&pArg1->nC8);
    return sub_00000001415B0190(pArg1);
}
