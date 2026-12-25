// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct EState_140B682B0;

void sub_0000000143809CC0(EState_140B682B0*, int, unsigned int);   // 0x0000000143809CC0

// 0x0000000143809DA0
void sub_0000000143809DA0(EState_140B682B0* pArg1, int nArg2)
{
    sub_0000000143809CC0(pArg1, 8, (unsigned int)nArg2 >> 24 & 0xFF);
    sub_0000000143809CC0(pArg1, 8, (unsigned int)nArg2 >> 16 & 0xFF);
    sub_0000000143809CC0(pArg1, 8, (unsigned int)nArg2 >> 8 & 0xFF);
    sub_0000000143809CC0(pArg1, 8, nArg2 & 0xFF);
}
