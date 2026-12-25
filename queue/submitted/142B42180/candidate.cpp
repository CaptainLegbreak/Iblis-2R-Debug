// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149A5A828[];   // 0x0000000149A5A828
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140423E50(void*, void*, void*);   // 0x0000000140423E50
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141384750(void*);   // 0x0000000141384750

// 0x0000000142B42180
void sub_0000000142B42180(void** pArg1, ...)
{
    void* pLocal1 = sub_000000014033DC20(sub_0000000141119B50(sub_0000000141384750(*pArg1)));
    sub_0000000140423E50(g_0000000149A5A828, (void*)"Asset still has references, but not from any existing manifest!", &pLocal1);
}
