// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760

// 0x0000000140F38520
int sub_0000000140F38520(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 19, 0) || sub_00000001409A5180(pLocal1, 19, 6) || sub_00000001409A5180(pLocal1, 19, 8) || sub_00000001409A5180(pLocal1, 19, 7))
        return 0;
    if (sub_0000000140C08760(pArg1, pArg2, 0x20333367))
        return 0;
    sub_00000001409A5220(pLocal1, 19, 14);
    return 0;
}
