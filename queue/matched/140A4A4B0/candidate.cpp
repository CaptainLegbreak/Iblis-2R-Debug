// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int ITEMSDataTestFlagsDebug(void*, int, int, void*);   // 0x0000000140A40170
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A4A4B0
int sub_0000000140A4A4B0(void* pArg1)
{
    if (!pArg1)
        return 0;
    if (ITEMSDataTestFlagsDebug(pArg1, 256, 0x16A5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp") || ITEMSDataTestFlagsDebug(pArg1, 0x4000, 0x16A5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    return 1;
}
