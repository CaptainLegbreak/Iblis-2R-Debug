// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140845C00(void*, int);   // 0x0000000140845C00
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140845CB0(void*, int, unsigned char);   // 0x0000000140845CB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140845840
void sub_0000000140845840(void* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000140845C00(pArg1, nArg2);
    if (nLocal1 != -1)
        sub_0000000140845CB0(pArg1, nLocal1, 1);
}
