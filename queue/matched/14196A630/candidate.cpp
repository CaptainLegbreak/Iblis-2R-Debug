// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_000000014196A560(void**, void*, ...);   // 0x000000014196A560

// 0x000000014196A630
void sub_000000014196A630(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014033DC20(pArg3);
    void* pLocal2 = sub_000000014033DC20(pArg2);
    sub_000000014196A560((void**)pArg1, (void*)"<%s>%s", pLocal2, pLocal1);
}
