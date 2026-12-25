// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145356480
void sub_0000000145356480(int* pArg1, int nArg2, void* pArg3)
{
    if (*pArg1 == 0)
        return;
    else if (nArg2 >= *pArg1 && nArg2 >= 0)
        LogWrite((void*)"cross_ssl", nArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\cross_ssl\\1.4.0\\src\\log_handler.h", 36, (void*)"%s", pArg3);
}
