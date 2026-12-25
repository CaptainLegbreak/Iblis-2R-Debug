// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F5EE30;
struct Object_143F5EE30
{
    char _unk0x00[0x188];
    void* p188;                             // 0x188
    unsigned char n190;                     // 0x190
};

void sub_00000001416007D0(void*, int, unsigned char, unsigned char);   // 0x00000001416007D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F5EE30
void sub_0000000143F5EE30(Object_143F5EE30* pArg1, int nArg2, unsigned char nArg3)
{
    void* pLocal1 = pArg1->p188;
    sub_00000001416007D0(pLocal1, nArg2, 0, 1);
    pArg1->n190 = nArg3;
}
