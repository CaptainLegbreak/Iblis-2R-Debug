// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001418D1780(void*, unsigned char, unsigned char);   // 0x00000001418D1780
double sub_00000001418D20F0(void*);   // 0x00000001418D20F0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001418D2350(void*);   // 0x00000001418D2350
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001418D2760(void*);   // 0x00000001418D2760

// 0x00000001418D23D0
double sub_00000001418D23D0(void* pArg1)
{
    sub_00000001418D1780(pArg1, 0, 1);
    if (!sub_00000001418D2760(pArg1))
        return (double)sub_00000001418D2350(pArg1);
    else
        return sub_00000001418D20F0(pArg1);
}
