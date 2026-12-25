// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001403A10D0(void*);   // 0x00000001403A10D0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001403A11C0(void*);   // 0x00000001403A11C0
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014049B330(void*);   // 0x000000014049B330
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014049B5D0(void*);   // 0x000000014049B5D0
bool sub_00000001409EDB10(void*, unsigned char);   // 0x00000001409EDB10
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409EDC00(void*);   // 0x00000001409EDC00

// 0x00000001403A1320
void sub_00000001403A1320(void* pArg1)
{
    if (sub_00000001409EDB10(pArg1, sub_000000014049B330(pArg1)))
    {
        sub_00000001403A10D0(pArg1);
        sub_000000014049B5D0(pArg1);
        sub_00000001409EDC00(pArg1);
        sub_00000001403A11C0(pArg1);
    }
}
