// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B9C040;
struct Object_143B9C040
{
    char _unk0x00[0x4820];
    int n4820;                              // 0x4820
    int n4824;                              // 0x4824
};

void sub_0000000143B9BAE0(void*);   // 0x0000000143B9BAE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143B9C040
int sub_0000000143B9C040(Object_143B9C040* pArg1)
{
    if (pArg1->n4824 < 1)
        sub_0000000143B9BAE0(pArg1);
    int nLocal1 = pArg1->n4820;
    pArg1->n4820 <<= 1;
    --pArg1->n4824;
    return nLocal1 & 0x80000000;
}
