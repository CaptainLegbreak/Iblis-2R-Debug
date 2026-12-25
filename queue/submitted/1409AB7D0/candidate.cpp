// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409AB7D0;
struct Object_1409AB7D0_1;
struct Object_1409AB7D0_2;
struct Object_1409AB7D0_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_1409AB7D0_1
{
    char _unk0x00[0x1F8];
    unsigned char n1F8;                     // 0x1F8
};
struct Object_1409AB7D0
{
    Object_1409AB7D0_1** p00;               // 0x00
    Object_1409AB7D0_2** p08;               // 0x08
    int* p10;                               // 0x10
    int* p18;                               // 0x18
};

extern char g_0000000149996520[];   // 0x0000000149996520
void sub_00000001409A9730(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001409A9730

// 0x00000001409AB7D0
void sub_00000001409AB7D0(Object_1409AB7D0* pArg1, ...)
{
    int nLocal1 = *pArg1->p10 - *pArg1->p18;
    sub_00000001409A9730(g_0000000149996520, (void*)"Level ", &(*pArg1->p00)->n1F8, (void*)": has a height of ", &(*pArg1->p08)->n0C, (void*)" but a bounds height of ", &nLocal1);
}
