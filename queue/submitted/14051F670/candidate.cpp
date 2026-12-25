// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14051F670;
struct Object_14051F670
{
    char _unk0x00[0x39BE0];
    unsigned char n39BE0;                   // 0x39BE0
};

void sub_00000001419FCBE0(void*, int);   // 0x00000001419FCBE0

// 0x000000014051F670
void sub_000000014051F670(Object_14051F670* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n39BE0;
    sub_00000001419FCBE0(pLocal1, nArg2);
}
