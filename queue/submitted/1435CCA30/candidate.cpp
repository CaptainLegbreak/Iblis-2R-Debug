// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001435CCA30
unsigned char sub_00000001435CCA30(void* pArg1, int nArg2, void* pArg3, int nArg4)
{
    if (0 != 1)
        LogWrite((void*)"tact", 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_lz4hc.cpp", 285, (void*)"Attempted to use lz4hc encoding without enabling.");
    return 5;
}
