// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned short sub_00000001433DDA90(void*, int);   // 0x00000001433DDA90
int Length(void*);   // 0x00000001433DE010
int sub_0000000143486270(void*, void*, char);   // 0x0000000143486270
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434862F0
unsigned char sub_00000001434862F0(void* pArg1, int* pArg2, unsigned short nArg3)
{
    int nLocal1 = *pArg2;
    sub_0000000143486270(pArg1, pArg2, 1);
    if (*pArg2 == Length(pArg1) || sub_00000001433DDA90(pArg1, *pArg2) != nArg3)
    {
        *pArg2 = nLocal1;
        return 0;
    }
    ++*pArg2;
    return 1;
}
