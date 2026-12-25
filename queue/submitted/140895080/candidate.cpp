// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000145CA2C50[];   // 0x0000000145CA2C50
bool sub_0000000140895440(void*);   // 0x0000000140895440
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001408957E0(void*);   // 0x00000001408957E0
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0

// 0x0000000140895080
float sub_0000000140895080(void** pArg1)
{
    *pArg1 = g_0000000145CA2C50;
    if (sub_0000000140895440(pArg1))
        sub_00000001408957E0(pArg1);
    return sub_00000001415B5CC0(pArg1);
}
