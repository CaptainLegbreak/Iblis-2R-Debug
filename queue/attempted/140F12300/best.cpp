// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360

// 0x0000000140F12300
void sub_0000000140F12300(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    sub_00000001409A5220(pLocal1, 41, 13);
    sub_00000001409A5220(pLocal1, 41, 1);
}
