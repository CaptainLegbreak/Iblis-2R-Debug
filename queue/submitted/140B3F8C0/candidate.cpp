// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140B6EC40(int);   // 0x0000000140B6EC40

// 0x0000000140B3F8C0
void sub_0000000140B3F8C0(void** pArg1, int nArg2)
{
    void** pLocal1 = pArg1;
    for (int nLocal2 = 0; nLocal2 < nArg2; ++nLocal2)
    {
        *pLocal1 = (void*)(long long)sub_0000000140B6EC40((int)*pLocal1);
        ++pLocal1;
    }
}
