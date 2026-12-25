// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170

// 0x0000000140A40730
bool sub_0000000140A40730(void* pArg1)
{
    if (UnitGetType((UNIT*)pArg1) != 4)
    {
        return false;
    }
    return ITEMSDataTestFlagsDebug((UNIT*)pArg1, (int)0x80000000, 0xAAE, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp") && ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x4000000, 0xAAE, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp");
}
