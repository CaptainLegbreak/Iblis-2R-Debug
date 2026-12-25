// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014827D318[];   // 0x000000014827D318
void* sub_0000000140590E30(void*, void*, int);   // 0x0000000140590E30
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014088A710(void*);   // 0x000000014088A710

// 0x00000001408865E0
void* sub_00000001408865E0(void** pArg1, void* pArg2)
{
    sub_0000000140590E30(pArg1, sub_000000014088A710(pArg2), 1);
    *pArg1 = g_000000014827D318;
    return pArg1;
}
