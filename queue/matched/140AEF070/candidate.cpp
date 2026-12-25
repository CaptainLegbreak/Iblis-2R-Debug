// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* UNITS_GetInventory(void*, void*, int);   // 0x00000001409F4B40
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140AEEEB0(void*, void*, void*, int, int);   // 0x0000000140AEEEB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140AEF070
int sub_0000000140AEF070(void* pArg1)
{
    int nLocal1 = 0;
    sub_0000000140AEEEB0(pArg1, UNITS_GetInventory(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp", 586), &nLocal1, -1, 1);
    if (nLocal1 == 1 || nLocal1 == 7)
        return 1;
    return 0;
}
