// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140DA04C0(void*, void*, unsigned char);   // 0x0000000140DA04C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F1B760
int sub_0000000140F1B760(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 5, 0) || sub_00000001409A5180(pLocal1, 5, 13) || sub_00000001409A5180(pLocal1, 5, 14))
        sub_0000000140DA04C0(pArg1, pArg2, 5);
    return 0;
}
