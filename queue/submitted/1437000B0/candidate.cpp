// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001437005A0(void*, void*, void*, int, int, unsigned char);   // 0x00000001437005A0
// iblis: differs its result is used here
void sub_0000000143701250();   // 0x0000000143701250

// 0x00000001437000B0
void* sub_00000001437000B0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    sub_0000000143701250();
    return sub_00000001437005A0(pArg1, pArg2, pArg3, nArg4, nArg5 + 1, 0);
}
