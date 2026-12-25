// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143592530;
struct Object_1435D5D20;
struct Object_143592530
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    void* p40;                              // 0x40
    char _unk0x48[0xA0];
    unsigned char nE8;                      // 0xE8
};
struct Object_1435D5D20
{
    void sub_00000001435D5D20();   // 0x00000001435D5D20
};

extern char g_0000000148221870[];   // 0x0000000148221870
extern char g_00000001482218B0[];   // 0x00000001482218B0
void sub_0000000143549360(void*);   // 0x0000000143549360

// 0x0000000143592530
void sub_0000000143592530(Object_143592530* pArg1)
{
    pArg1->p00 = g_0000000148221870;
    pArg1->p40 = g_00000001482218B0;
    ((Object_1435D5D20*)(&pArg1->nE8))->sub_00000001435D5D20();
    sub_0000000143549360(pArg1);
}
