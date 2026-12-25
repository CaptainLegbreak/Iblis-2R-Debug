// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000140608430(void*, void*, void*);   // 0x0000000140608430
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014060AE50(void*);   // 0x000000014060AE50

// 0x00000001406082E0
void* sub_00000001406082E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int* pLocal1 = sub_0000000140352C80(pArg4);
    int* pLocal2 = sub_0000000140352C80(pArg3);
    sub_0000000140608430(pArg1, pLocal2, pLocal1);
    sub_000000014060AE50(pArg2);
    return pArg1;
}
