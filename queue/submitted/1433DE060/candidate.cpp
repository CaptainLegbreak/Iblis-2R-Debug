// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int Length(void*);   // 0x00000001433DE010

// 0x00000001433DE060
void sub_00000001433DE060(void* pArg1, int* pArg2)
{
    if (*pArg2 < 0)
    {
        *pArg2 = 0;
        return;
    }
    if (*pArg2 > Length(pArg1))
        *pArg2 = Length(pArg1);
}
