// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void sub_0000000140EF7F70(void*, void*, void*);   // 0x0000000140EF7F70
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140EF8450(void*, void*, void*);   // 0x0000000140EF8450
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140EF8870(void*, void*, void*);   // 0x0000000140EF8870
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140EF2100
void sub_0000000140EF2100(void* pArg1, void* pArg2, void* pArg3)
{
    switch (UnitGetClassEx(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x17C3))
    {
    case 540:
        sub_0000000140EF7F70(pArg1, pArg2, pArg3);
        break;
    case 541:
        sub_0000000140EF8450(pArg1, pArg2, pArg3);
        break;
    case 542:
        sub_0000000140EF8870(pArg1, pArg2, pArg3);
    }
}
