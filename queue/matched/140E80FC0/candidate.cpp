// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001409F4610(void*);   // 0x00000001409F4610
int sub_00000001409F4680(void*);   // 0x00000001409F4680
// iblis: differs the result is used here
int sub_00000001409F48A0(void*);   // 0x00000001409F48A0
// iblis: differs the result is used here
void sub_0000000140DEDC30(void*, void*);   // 0x0000000140DEDC30
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140DEDE30(void*, void*);   // 0x0000000140DEDE30
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140DEE4A0(void*, void*);   // 0x0000000140DEE4A0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140E810A0(void*, void*, void*);   // 0x0000000140E810A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E80FC0
void sub_0000000140E80FC0(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001409F4680(pArg2))
        sub_0000000140E810A0(pArg1, pArg2, pArg3);
    if (sub_00000001409F4610(pArg2))
        sub_0000000140DEDC30(pArg2, pArg3);
    if (sub_00000001409F48A0(pArg2))
        sub_0000000140DEDE30(pArg2, pArg3);
    sub_0000000140DEE4A0(pArg2, pArg3);
}
