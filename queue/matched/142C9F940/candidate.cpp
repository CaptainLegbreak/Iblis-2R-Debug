// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9F940;
struct Object_142C9F940
{
    char _unk0x00[0x658];
    unsigned char n658;                     // 0x658
    char _unk0x659[0x3A7];
    unsigned char nA00;                     // 0xA00
};

void sub_0000000142CA0E20(void*);   // 0x0000000142CA0E20

// 0x0000000142C9F940
void sub_0000000142C9F940(Object_142C9F940* pArg1)
{
    sub_0000000142CA0E20(&pArg1->nA00);
    sub_0000000142CA0E20(&pArg1->n658);
}
