// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170

// 0x0000000140A406E0
bool sub_0000000140A406E0(void* pArg1)
{
    return ITEMSDataTestFlagsDebug((UNIT*)pArg1, (int)0x80000000, 0xAA2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp") ? true : false;
}
