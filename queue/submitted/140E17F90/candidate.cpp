// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140DA0410(void*, int, unsigned char);   // 0x0000000140DA0410
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E17F90
int sub_0000000140E17F90(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 40, 0) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 40, 14);
    sub_0000000140DA0410(pArg2, 36, 0);
    return 0;
}
