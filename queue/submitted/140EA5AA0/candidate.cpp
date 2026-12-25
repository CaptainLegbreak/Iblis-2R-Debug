// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360

// 0x0000000140EA5AA0
int sub_0000000140EA5AA0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 10, 0) && !sub_00000001409A5180(pLocal1, 10, 15) || sub_00000001409A5180(pLocal1, 10, 13) || sub_00000001409A5180(pLocal1, 10, 14))
        return 1;
    return 0;
}
