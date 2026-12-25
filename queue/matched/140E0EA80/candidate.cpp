// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140DA04C0(void*, void*, unsigned char);   // 0x0000000140DA04C0

// 0x0000000140E0EA80
int sub_0000000140E0EA80(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 35, 0) && !sub_00000001409A5180(pLocal1, 35, 15) || sub_00000001409A5180(pLocal1, 35, 13) || sub_00000001409A5180(pLocal1, 35, 14))
        sub_0000000140DA04C0(pArg1, pArg2, 31);
    return 0;
}
