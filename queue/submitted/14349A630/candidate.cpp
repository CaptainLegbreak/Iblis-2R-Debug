// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14349A630;
struct Object_14349A630
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_00000001433D8D80(void*, void*);   // 0x00000001433D8D80

// 0x000000014349A630
void* sub_000000014349A630(Object_14349A630* pArg1, void* pArg2)
{
    return sub_00000001433D8D80(pArg2, &pArg1->n20);
}
