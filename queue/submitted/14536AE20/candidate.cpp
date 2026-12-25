// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
void sub_000000014536AEB0(void*, void*);   // 0x000000014536AEB0

// 0x000000014536AE20
void sub_000000014536AE20(void* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = &pArg6;
    sub_00000001417D5050((void*)"[%s/%d] [%s:%d]: ", pArg1, nArg2, pArg3, nArg4);
    sub_000000014536AEB0(pArg5, pLocal1);
    sub_00000001417D5050((void*)"\n");
    pLocal1 = 0;
}
