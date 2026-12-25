// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403DBD70(void*, void*);   // 0x00000001403DBD70

// 0x00000001403DBCA0
void* sub_00000001403DBCA0(void* pArg1, int nArg2, int* pArg3)
{
    double dLocal1 = (double)(-61 - nArg2) * 0.30102999566398114 + 347.0;
    int nLocal2 = (int)dLocal1;
    if (dLocal1 - (double)nLocal2 > 0.0)
        ++nLocal2;
    unsigned int nLocal3 = (nLocal2 >> 3) + 1;
    *pArg3 = -(nLocal3 * 8 - 348);
    sub_00000001403DBD70(pArg1, (void*)(unsigned long long)nLocal3);
    return pArg1;
}
