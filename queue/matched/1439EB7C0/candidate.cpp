// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int tact_LZ4_compressBound(unsigned int);   // 0x00000001439EA2C0
void sub_00000001439EA3B0(void*, void*, void*, int, int, int);   // 0x00000001439EA3B0

// 0x00000001439EB7C0
void sub_00000001439EB7C0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    sub_00000001439EA3B0(pArg1, pArg2, pArg3, nArg4, tact_LZ4_compressBound(nArg4), 1);
}
