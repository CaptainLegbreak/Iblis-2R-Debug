// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_00000001433DBF20(void*, int, int, char, void*, char);   // 0x00000001433DBF20
void* sub_00000001433DDC10(void*);   // 0x00000001433DDC10
int Length(void*);   // 0x00000001433DE010

// 0x00000001433D9160
void* sub_00000001433D9160(void* pArg1, int nArg2, unsigned short nArg3)
{
    int nLocal1 = Length(pArg1);
    if (sub_00000001433DBF20(pArg1, -1, -1, 1, nullptr, 0) && nLocal1 > 0)
    {
        if (nArg2 < 0)
            nArg2 = 0;
        else if (nArg2 >= nLocal1)
            nArg2 = nLocal1 - 1;
        ((unsigned short*)sub_00000001433DDC10(pArg1))[nArg2] = nArg3;
    }
    return pArg1;
}
