// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F76550;
struct Object_140F76550
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};

void sub_0000000140F87730(void*);   // 0x0000000140F87730

// 0x0000000140F76550
void sub_0000000140F76550(Object_140F76550* pArg1)
{
    sub_0000000140F87730(&pArg1->n168);
}
