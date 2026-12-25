// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE09E0;
struct Object_143DE09E0
{
    char _unk0x00[0x5D];
    unsigned char n5D;                      // 0x5D
};

void sub_0000000143DE0C10(void*);   // 0x0000000143DE0C10

// 0x0000000143DE09E0
void sub_0000000143DE09E0(Object_143DE09E0* pArg1, unsigned char nArg2)
{
    sub_0000000143DE0C10(pArg1);
    pArg1->n5D = nArg2;
}
