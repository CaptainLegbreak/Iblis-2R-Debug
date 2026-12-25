// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14349A5C0;
struct Object_14349A5C0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_00000001433D8D80(void*, void*);   // 0x00000001433D8D80
void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
void sub_00000001434999B0(void*, void*, int);   // 0x00000001434999B0

// 0x000000014349A5C0
void sub_000000014349A5C0(Object_14349A5C0* pArg1, void* pArg2)
{
    sub_00000001433D8D80(&pArg1->n20, pArg2);
    int nLocal1 = Length(&pArg1->n20);
    void* pLocal2 = sub_00000001433DDCB0(&pArg1->n20);
    sub_00000001434999B0(pArg1, pLocal2, nLocal1);
}
