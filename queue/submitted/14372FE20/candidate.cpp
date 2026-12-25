// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001437305C0(void*, void*);   // 0x00000001437305C0
void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014372FE20
void sub_000000014372FE20(void* pArg1, void* pArg2)
{
    sub_00000001437305C0(&pArg1, &pArg2);
    LogWrite((void*)"MemoryMonitor", 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\MemoryMonitor\\rad_implementation.cpp", 251, pArg1, pArg2);
}
