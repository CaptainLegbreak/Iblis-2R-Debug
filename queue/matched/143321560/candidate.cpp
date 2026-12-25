// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143321560;
struct Object_143321560
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x87];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x3F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x1F];
    unsigned char n120;                     // 0x120
};

extern char g_00000001481A1870[];   // 0x00000001481A1870
void* sub_00000001432E7790(void*);   // 0x00000001432E7790
void* sub_00000001433210F0(void*);   // 0x00000001433210F0
void* sub_0000000143321250(void*);   // 0x0000000143321250
void* sub_0000000143321610(void*);   // 0x0000000143321610
// iblis: differs this caller does not show the class behind the pointer
void* Texture(void*);   // 0x0000000143321700
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143321770(void*);   // 0x0000000143321770

// 0x0000000143321560
void* sub_0000000143321560(Object_143321560* pArg1)
{
    sub_00000001432E7790(pArg1);
    pArg1->p00 = g_00000001481A1870;
    sub_0000000143321610(&pArg1->n10);
    Texture(&pArg1->n98);
    sub_0000000143321250(&pArg1->nC0);
    sub_0000000143321770(&pArg1->n100);
    sub_00000001433210F0(&pArg1->n120);
    return pArg1;
}
