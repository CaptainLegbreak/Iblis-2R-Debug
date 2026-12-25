// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14349A200;
struct Object_14349A200
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
};

extern char g_00000001481F3398[];   // 0x00000001481F3398
void* sub_00000001433DA1C0(void*, void*);   // 0x00000001433DA1C0
void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
void* sub_0000000143498430(void*, void*, int, int);   // 0x0000000143498430

// 0x000000014349A200
void* sub_000000014349A200(Object_14349A200* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = Length(pArg2);
    void* pLocal2 = sub_00000001433DDCB0(pArg2);
    sub_0000000143498430(pArg1, pLocal2, nLocal1, nArg3);
    pArg1->p00 = g_00000001481F3398;
    void* pLocal3 = &pArg1->n20;
    sub_00000001433DA1C0(pLocal3, pArg2);
    pArg1->p18 = sub_00000001433DDCB0(&pArg1->n20);
    return pArg1;
}
