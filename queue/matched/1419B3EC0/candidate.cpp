// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001419B3020(void*, void*, void*, void*);   // 0x00000001419B3020
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001419C2950(void*, void*);   // 0x00000001419C2950

// 0x00000001419B3EC0
void* sub_00000001419B3EC0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    sub_00000001419B3020(pArg1, pArg2, &nLocal1, pArg3);
    sub_00000001419C2950(pArg1, pArg2);
    return pArg1;
}
