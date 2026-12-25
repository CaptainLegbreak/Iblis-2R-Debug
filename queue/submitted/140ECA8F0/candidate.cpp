// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_00000001409D1BD0(void*, int, int);   // 0x00000001409D1BD0
// iblis: differs the class name of a placeholder constructor is not the function's name
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140CC9980(void*, void*, int);   // 0x0000000140CC9980
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140ECA8F0
void sub_0000000140ECA8F0(void* pArg1, UNIT* pArg2, int** pArg3)
{
    int* pLocal1 = *pArg3;
    if (StatsGetState(pArg2, 12))
        sub_00000001409D1BD0(pArg2, 12, 0);
    sub_0000000140CC00A0(pArg1, pArg2, *pArg3, *pLocal1);
    sub_0000000140CC9980(pArg1, pArg2, 1);
}
