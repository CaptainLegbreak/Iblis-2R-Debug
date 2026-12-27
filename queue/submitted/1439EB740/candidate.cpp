// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001439EA200(void*, void*, int, int);   // 0x00000001439EA200
int tact_LZ4_compressBound(unsigned int);   // 0x00000001439EA2C0

// 0x00000001439EB740
void sub_00000001439EB740(void* pArg1, void* pArg2, int nArg3)
{
    sub_00000001439EA200(pArg1, pArg2, nArg3, tact_LZ4_compressBound(nArg3));
}
