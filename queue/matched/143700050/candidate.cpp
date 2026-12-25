// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001437005A0(void*, void*, void*, int, int, unsigned char);   // 0x00000001437005A0
void sub_0000000143701250();   // 0x0000000143701250

// 0x0000000143700050
void sub_0000000143700050(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_0000000143701250();
    sub_00000001437005A0(pArg1, pArg2, (void*)16, nArg3, nArg4 + 1, 0);
}
