// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_0000000140877CE0(void*);   // 0x0000000140877CE0
void* sub_00000001408780E0(void*, void*);   // 0x00000001408780E0
void sub_00000001408784E0(void*, void*);   // 0x00000001408784E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140876D00
float sub_0000000140876D00(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001408780E0(pArg1, pArg2);
    sub_00000001408784E0(pArg3, pLocal1);
    return sub_0000000140877CE0(pArg3);
}
