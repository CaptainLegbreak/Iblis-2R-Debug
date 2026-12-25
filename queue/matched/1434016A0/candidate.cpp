// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433DDA00(void*, void*);   // 0x00000001433DDA00
char sub_0000000143401670(int);   // 0x0000000143401670
// iblis: differs its result is read at the size this caller uses

// 0x00000001434016A0
void* sub_00000001434016A0(void* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    if (sub_0000000143401670(*pArg4))
    {
        if (pArg2 != pArg3)
            sub_00000001433DDA00(pArg2, pArg3);
        else
            *pArg4 = 1;
    }
    return pArg2;
}
