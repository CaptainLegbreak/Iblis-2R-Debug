// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14349A420;
struct Object_14349A420_1;
struct Object_14349A420_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_14349A420
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
};

void* sub_00000001433D8D80(void*, void*);   // 0x00000001433D8D80
void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
void* sub_0000000143498600(void*, void*);   // 0x0000000143498600

// 0x000000014349A420
void* sub_000000014349A420(Object_14349A420* pArg1, Object_14349A420_1* pArg2)
{
    sub_0000000143498600(pArg1, pArg2);
    sub_00000001433D8D80(&pArg1->n20, &pArg2->n20);
    pArg1->p18 = sub_00000001433DDCB0(&pArg1->n20);
    return pArg1;
}
