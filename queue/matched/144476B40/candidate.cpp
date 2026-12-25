// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000144472F40(void*, char);   // 0x0000000144472F40

// 0x0000000144476B40
void* sub_0000000144476B40(void* pArg1, int nArg2)
{
    char cLocal1 = -1;
    if (nArg2 == 1)
        cLocal1 = 1;
    else if (nArg2 == 2)
        cLocal1 = 2;
    else if (nArg2 == 4)
        cLocal1 = 3;
    return cLocal1 == -1 ? nullptr : sub_0000000144472F40(pArg1, cLocal1);
}
