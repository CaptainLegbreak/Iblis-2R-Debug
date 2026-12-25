// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
int sub_00000001434279F0(void*, int);   // 0x00000001434279F0
// iblis: differs its result is read at the size this caller uses
void sub_0000000143427D50(void*, int);   // 0x0000000143427D50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143495F90
int sub_0000000143495F90(void* pArg1)
{
    int nLocal1 = sub_00000001433FEE50(pArg1) - 1;
    int nLocal2 = 0;
    if (nLocal1 >= 0)
    {
        nLocal2 = sub_00000001434279F0(pArg1, nLocal1);
        sub_0000000143427D50(pArg1, nLocal1);
    }
    return nLocal2;
}
