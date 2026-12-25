// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A34E40;
struct Object_145A34E40
{
    char _unk0x00[0x98];
    float f98;                              // 0x98
};

void sub_0000000145A35000(void*);   // 0x0000000145A35000

// 0x0000000145A34E40
void sub_0000000145A34E40(Object_145A34E40* pArg1, float fArg2)
{
    sub_0000000145A35000(pArg1);
    pArg1->f98 = fArg2;
}
