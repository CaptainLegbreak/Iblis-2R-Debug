// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434537E0;

int sub_00000001434537E0(Object_1434537E0*, void*, int, int*);   // 0x00000001434537E0
int sub_00000001434AA2C0(void*, void*, void*, int, void*, void*, void*);   // 0x00000001434AA2C0

// 0x00000001434A8450
int sub_00000001434A8450(void* pArg1, void* pArg2, void* pArg3, int nArg4, int* pArg5)
{
    int nLocal1 = 0;
    int nLocal2 = sub_00000001434AA2C0(pArg1, pArg2, pArg3, nArg4, (void*)sub_00000001434537E0, (void*)"Scripts%stand-alone", &nLocal1);
    if (nLocal1 == -127)
        return sub_00000001434AA2C0(pArg1, pArg2, pArg3, nArg4, (void*)sub_00000001434537E0, (void*)"Scripts", pArg5);
    else
    {
        *pArg5 = nLocal1;
        return nLocal2;
    }
}
