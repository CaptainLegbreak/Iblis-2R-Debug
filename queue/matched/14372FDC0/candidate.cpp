// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001437305B0(void*);   // 0x00000001437305B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014372FDC0
void sub_000000014372FDC0(void* pArg1)
{
    sub_00000001437305B0(&pArg1);
    LogWrite("MemoryMonitor", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\MemoryMonitor\\rad_implementation.cpp", 246, "%s", pArg1);
}
