// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143498580_Object;
struct sub_0000000143498580_Object
{
    void* pVtable;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
};

extern char g_00000001481F3398[];   // 0x00000001481F3398
void* sub_00000001433DA1C0(void*, void*);   // 0x00000001433DA1C0
void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
sub_0000000143498580_Object* sub_0000000143498580(sub_0000000143498580_Object*, sub_0000000143498580_Object const*);   // 0x0000000143498580

// 0x000000014349A360
void* sub_000000014349A360(sub_0000000143498580_Object* pArg1, sub_0000000143498580_Object* pArg2)
{
    sub_0000000143498580(pArg1, (sub_0000000143498580_Object const*)pArg2);
    pArg1->pVtable = g_00000001481F3398;
    void* pLocal1 = &pArg1->n20;
    sub_00000001433DA1C0(pLocal1, &pArg2->n20);
    pArg1->p18 = sub_00000001433DDCB0(&pArg1->n20);
    return pArg1;
}
