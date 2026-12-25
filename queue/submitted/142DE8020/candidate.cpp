// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000142DD8C50(void*, void*, int);   // 0x0000000142DD8C50
int sub_0000000142E2D8F0(void*);   // 0x0000000142E2D8F0
void* sub_0000000142E2E1C0(void*);   // 0x0000000142E2E1C0

// 0x0000000142DE8020
void* sub_0000000142DE8020(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000142E2D8F0(pArg1);
    void* pLocal2 = sub_0000000142E2E1C0(pArg1);
    sub_0000000142DD8C50(pArg2, pLocal2, nLocal1);
    return pArg2;
}
