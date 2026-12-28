// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000143828630(void*, void*);   // 0x0000000143828630
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001438286A0(void*, void*);   // 0x00000001438286A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001438285C0
unsigned char GetDebugInfo(int* pArg1, int nArg2, void* pArg3)
{
    if ((unsigned long long)(unsigned int)nArg2 < 4)
        return 0;
    int nLocal1 = *pArg1;
    if (nLocal1 == 0x3031424E)
        return sub_0000000143828630(pArg1, pArg3);
    else if (nLocal1 == 0x53445352)
        return sub_00000001438286A0(pArg1, pArg3);
    return 0;
}
