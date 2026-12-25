// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C521E0;
struct Object_143C521E0
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};

void sub_0000000143C51FE0(void*);   // 0x0000000143C51FE0

// 0x0000000143C521E0
void sub_0000000143C521E0(Object_143C521E0* pArg1, unsigned char nArg2)
{
    sub_0000000143C51FE0(pArg1);
    pArg1->n24 = nArg2;
}
