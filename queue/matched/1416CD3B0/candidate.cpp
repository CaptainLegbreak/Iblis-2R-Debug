// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int bcWriteFile(void*, void*, int, void*);   // 0x0000000143791970

// 0x00000001416CD3B0
void sub_00000001416CD3B0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = pArg1;
    int nLocal2 = 0;
    int nLocal3 = bcWriteFile(pLocal1, pArg2, nArg3, &nLocal2);
}
