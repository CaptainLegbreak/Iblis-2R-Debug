// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000145095FF0(void*, void*, int);   // 0x0000000145095FF0
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001450D7A10(void*);   // 0x00000001450D7A10

// 0x00000001450961F0
void sub_00000001450961F0(void* pArg1, void* pArg2, int nArg3)
{
    float fLocal1 = sub_00000001450D7A10(pArg1);
    sub_0000000145095FF0(&fLocal1, pArg2, nArg3);
}
