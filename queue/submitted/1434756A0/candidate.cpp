// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000143427DB0(void*, void*);   // 0x0000000143427DB0
// iblis: differs its result is read at the size this caller uses
char sub_0000000143471B00(int);   // 0x0000000143471B00

// 0x00000001434756A0
unsigned char sub_00000001434756A0(void* pArg1, void* pArg2, int* pArg3)
{
    if (sub_0000000143471B00(*pArg3))
        return 0;
    return sub_0000000143427DB0(pArg1, pArg2);
}
