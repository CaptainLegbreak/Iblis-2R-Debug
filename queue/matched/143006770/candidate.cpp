// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149A7CA30[];   // 0x0000000149A7CA30
void sub_00000001430065B0(void*, void*, void*, void*);   // 0x00000001430065B0
int GrannyGetTotalObjectSize(void*);   // 0x00000001441EED10

// 0x0000000143006770
void sub_0000000143006770(void*** pArg1, ...)
{
    int nLocal1 = GrannyGetTotalObjectSize(**pArg1);
    void* pLocal2 = (void*)24;
    sub_00000001430065B0(g_0000000149A7CA30, (void*)"Size mismatch! Extracted data struct does not match the type definition, so we will be pulling invalid data from Granny!", &pLocal2, &nLocal1);
}
