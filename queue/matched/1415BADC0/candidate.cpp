// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AAE50F8[];   // 0x000000014AAE50F8
extern char g_000000014AAE5188[];   // 0x000000014AAE5188
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BAD80(void*);   // 0x00000001415BAD80
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001415BBA50(void*, void*);   // 0x00000001415BBA50
void sub_0000000143C63640(void*);   // 0x0000000143C63640
void sub_0000000143C63EF0();   // 0x0000000143C63EF0

// 0x00000001415BADC0
void sub_00000001415BADC0(void* pArg1, unsigned char nArg2)
{
    sub_00000001415BAD80(pArg1);
    sub_0000000143C63640(g_000000014AAE5188);
    sub_0000000143C63EF0();
    void* pLocal1 = sub_00000001415BA5F0();
    sub_00000001415BBA50(pLocal1, g_000000014AAE50F8);
}
