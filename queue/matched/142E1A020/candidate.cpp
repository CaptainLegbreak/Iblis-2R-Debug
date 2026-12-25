// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000142E57D60(void*);   // 0x0000000142E57D60
bool sub_0000000142E59C90(void*, int);   // 0x0000000142E59C90

// 0x0000000142E1A020
unsigned char sub_0000000142E1A020(void* pArg1, unsigned int nArg2)
{
    if (nArg2 > sub_0000000142E57D60(pArg1))
        return sub_0000000142E59C90(pArg1, nArg2);
    return 1;
}
