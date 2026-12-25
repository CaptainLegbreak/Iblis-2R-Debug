// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int Length(void*);   // 0x00000001433DE010

// 0x00000001433DE0D0
void sub_00000001433DE0D0(void* pArg1, int* pArg2, int* pArg3)
{
    int nLocal1 = Length(pArg1);
    if (*pArg2 < 0)
        *pArg2 = 0;
    else if (*pArg2 > nLocal1)
        *pArg2 = nLocal1;
    if (*pArg3 < 0)
    {
        *pArg3 = 0;
        return;
    }
    if (*pArg3 > nLocal1 - *pArg2)
        *pArg3 = nLocal1 - *pArg2;
}
