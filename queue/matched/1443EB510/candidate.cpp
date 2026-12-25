// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001443EB640(void*, int, int);   // 0x00000001443EB640

// 0x00000001443EB510
void sub_00000001443EB510(void* pArg1, int nArg2, int nArg3)
{
    for (int nLocal1 = nArg3 - 1; nLocal1 >= 0; --nLocal1)
    {
        sub_00000001443EB640(pArg1, nArg2 >> nLocal1 & 1, 128);
    }
}
