// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned short sub_00000001433DDA90(void*, int);   // 0x00000001433DDA90

// 0x0000000143480260
bool sub_0000000143480260(void* pArg1, int nArg2)
{
    return sub_00000001433DDA90(pArg1, nArg2) == 92 && sub_00000001433DDA90(pArg1, nArg2 + 1) == 78 ? true : false;
}
