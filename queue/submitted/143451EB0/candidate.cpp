// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_00000001433DAAB0(void*, int, int, void*, int, int);   // 0x00000001433DAAB0
// iblis: differs its result is read at the size this caller uses
int sub_0000000143403A10(void*);   // 0x0000000143403A10

// 0x0000000143451EB0
bool sub_0000000143451EB0(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 < 0)
        nArg3 = sub_0000000143403A10(pArg2);
    return !sub_00000001433DAAB0(pArg1, 0, nArg3, pArg2, 0, nArg3) ? true : false;
}
