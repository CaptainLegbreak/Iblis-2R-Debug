// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
int sub_00000001433FFFA0(void*, void*);   // 0x00000001433FFFA0
// iblis: differs its result is read at the size this caller uses
char sub_0000000143437920(int);   // 0x0000000143437920
void sub_0000000143438270(void*, void*, void*, void*);   // 0x0000000143438270
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143438BB0(void*);   // 0x0000000143438BB0

// 0x00000001434380B0
int sub_00000001434380B0(void* pArg1, void* pArg2, int* pArg3)
{
    if (sub_0000000143437920(*pArg3))
        return 0;
    void* pLocal1 = sub_00000001433D7BB0((void*)480);
    void* pLocal2 = pLocal1 ? sub_0000000143438BB0(pLocal1) : nullptr;
    if (!pLocal2)
    {
        *pArg3 = 7;
        return 0;
    }
    sub_0000000143438270(pLocal2, pArg1, pArg2, pArg3);
    return sub_00000001433FFFA0(pLocal2, pArg3);
}
