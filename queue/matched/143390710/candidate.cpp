// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014101D360(void*, unsigned char);   // 0x000000014101D360
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014101F7F0(void*);   // 0x000000014101F7F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001433908C0(void*, void*, int);   // 0x00000001433908C0
void sub_00000001433A2B20(void*);   // 0x00000001433A2B20

// 0x0000000143390710
void* sub_0000000143390710(void* pArg1, void** pArg2, int nArg3)
{
    void* pLocal1;
    sub_00000001433908C0(pArg1, &pLocal1, nArg3);
    if (!sub_000000014101F7F0(&pLocal1))
    {
        *pArg2 = pLocal1;
        return pArg2;
    }
    sub_00000001433A2B20(pArg1);
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
