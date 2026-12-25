// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145213EE0)(void*, void*, void*, int);
struct Object_145213EE0;
struct Object_145213EE0_1;
struct Object_145213EE0_2;
struct Object_145213EE0_3;
struct Object_145213EE0_3
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_145213EE0_2
{
    char _unk0x00[0x40];
    Fn_145213EE0 p40;                       // 0x40
};
struct Object_145213EE0_1
{
    Object_145213EE0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_145213EE0
{
    char _unk0x00[0x48];
    Object_145213EE0_2* p48;                // 0x48
};

int sub_000000014521AE30(void*);   // 0x000000014521AE30

// 0x0000000145213EE0
void sub_0000000145213EE0(Object_145213EE0_1* pArg1, Object_145213EE0_3* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->p00->p48;
    Fn_145213EE0 pLocal2 = pArg1->p00->p48->p40;
    int nLocal3 = sub_000000014521AE30(pArg3);
    void* pLocal4 = (void*)(unsigned long long)pArg2->n04;
    void* pLocal5 = pArg1->p08;
    pLocal2(pLocal1, pLocal5, pLocal4, nLocal3);
}
