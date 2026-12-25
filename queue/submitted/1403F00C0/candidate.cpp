// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000140376FA0(void*, void*);   // 0x0000000140376FA0
void* NetInitIdle(void*, void*);   // 0x00000001403EFFE0
void sub_0000000140FFC670(int, void*, unsigned short);   // 0x0000000140FFC670

// 0x00000001403F00C0
void* sub_00000001403F00C0(void* pArg1, int nArg2, void* pArg3, unsigned short nArg4)
{
    sub_0000000140FFC670(nArg2, pArg3, nArg4);
    sub_0000000140376FA0(pArg1, (void*)NetInitIdle);
    return pArg1;
}
