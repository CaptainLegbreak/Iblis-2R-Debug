// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141564CD0;
struct Object_141564CD0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000140345880(void*);   // 0x0000000140345880

// 0x0000000141564CD0
void sub_0000000141564CD0(Object_141564CD0* pArg1)
{
    sub_000000014033AB80(&pArg1->n28);
    sub_0000000140345880(pArg1);
}
