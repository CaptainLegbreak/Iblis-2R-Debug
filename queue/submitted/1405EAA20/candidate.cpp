// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_00000001405E6020(void*, void*, void*, int);   // 0x00000001405E6020
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001405EAAC0(void*, void*, void*);   // 0x00000001405EAAC0
// iblis: differs this caller does not show the class behind the pointer
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x00000001405EAA20
unsigned char sub_00000001405EAA20(void* pArg1, void* pArg2, void* pArg3, float fArg4)
{
    float fLocal1 = sub_00000001405E6020(pArg1, pArg2, pArg3, UnitGetClassEx(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp", 875));
    if (fLocal1 == -1.0f)
        fLocal1 = sub_00000001405EAAC0(pArg1, pArg2, pArg3);
    if (fArg4 > fLocal1)
        return 1;
    return 0;
}
