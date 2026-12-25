// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141698040;
struct Object_141698040
{
    char _unk0x00[0x6B8];
    int n6B8;                               // 0x6B8
};

int sub_00000001407715D0(void*);   // 0x00000001407715D0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141697CE0(void*, int, unsigned char, unsigned char);   // 0x0000000141697CE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141698040
void sub_0000000141698040(Object_141698040* pArg1, int nArg2)
{
    pArg1->n6B8 = nArg2;
    sub_0000000141697CE0(pArg1, sub_00000001407715D0(pArg1), 1, 1);
}
