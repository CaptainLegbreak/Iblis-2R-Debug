// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9F8D0;
struct Object_142C9F8D0
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
};

void sub_00000001403871B0(void*);   // 0x00000001403871B0
float sub_0000000142C9A290(void*);   // 0x0000000142C9A290

// 0x0000000142C9F8D0
float sub_0000000142C9F8D0(Object_142C9F8D0* pArg1)
{
    sub_00000001403871B0(&pArg1->n120);
    return sub_0000000142C9A290(pArg1);
}
