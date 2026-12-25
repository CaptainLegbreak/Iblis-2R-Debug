// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D5D40;
struct Object_1429D5D40
{
    char _unk0x00[0x5A];
    unsigned short n5A;                     // 0x5A
};

void sub_00000001429D52F0(void*);   // 0x00000001429D52F0

// 0x00000001429D5D40
void sub_00000001429D5D40(Object_1429D5D40* pArg1, unsigned short nArg2)
{
    pArg1->n5A = nArg2;
    sub_00000001429D52F0(pArg1);
}
