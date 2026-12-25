// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437183F0(void*);   // 0x00000001437183F0

// 0x0000000143718A50
void sub_0000000143718A50(unsigned long long nArg1, int* pArg2, int* pArg3)
{
    int nLocal1;
    int nLocal2;
    if (nArg1 < 256)
    {
        nLocal2 = 0;
        nLocal1 = (int)nArg1 / 8;
    }
    else
    {
        nLocal2 = sub_00000001437183F0((void*)nArg1);
        nLocal1 = (int)(nArg1 >> nLocal2 - 5) ^ 0x20;
        nLocal2 -= 7;
    }
    *pArg2 = nLocal2;
    *pArg3 = nLocal1;
}
