// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014049CD50(void*, int);   // 0x000000014049CD50
// iblis: differs its result is read at the size this caller uses
void sub_00000001409E82A0(void*);   // 0x00000001409E82A0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00

// 0x000000014070F5F0
void sub_000000014070F5F0(void* pArg1, int nArg2)
{
    sub_000000014049CD50(pArg1, 1);
    sub_00000001409F3A00(pArg1, 0x80000000, 1);
    sub_00000001409E82A0(pArg1);
}
