// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DD750;
struct Object_1429DD750
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void sub_00000001429DD6C0(void*, int);   // 0x00000001429DD6C0

// 0x00000001429DD750
void sub_00000001429DD750(Object_1429DD750* pArg1, int nArg2)
{
    sub_00000001429DD6C0(pArg1, pArg1->n08 + nArg2);
}
