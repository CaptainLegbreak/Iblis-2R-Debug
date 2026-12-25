// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140CA8C80(void*, void*, void*, int, int, unsigned short, unsigned short, int, unsigned short);   // 0x0000000140CA8C80
void sub_0000000140D8D6A0(void*, void*, void*, int, unsigned short);   // 0x0000000140D8D6A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140D8D780
int sub_0000000140D8D780(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = sub_0000000140CA8C80(pArg1, pArg2, pArg3, nArg4, 1, 0, 0, 1, 16);
    if (!pLocal1)
        return 0;
    sub_0000000140D8D6A0(pArg1, pLocal1, pArg3, nArg4, 16);
    return 1;
}
