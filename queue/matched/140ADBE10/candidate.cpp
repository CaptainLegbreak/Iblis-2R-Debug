// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int sub_0000000140ADBD30(void*, void*);   // 0x0000000140ADBD30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140ADBE10
unsigned char sub_0000000140ADBE10(void* pArg1, void* pArg2)
{
    short nLocal1 = UnitGetClassEx(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 350);
    bool bLocal2 = nLocal1 >= 546 && nLocal1 <= 550;
    if (!bLocal2)
        return sub_0000000140ADBD30(pArg1, pArg2) ? true : false;
    return 0;
}
