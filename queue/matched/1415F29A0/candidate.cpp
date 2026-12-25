// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void sub_00000001437AD320(void*, void*, void*, void*);   // 0x00000001437AD320

// 0x00000001415F29A0
void sub_00000001415F29A0(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)1028;
    void* pLocal2 = sub_000000014033EFC0(pArg1);
    void* pLocal3 = sub_000000014033DC20(pArg1);
    sub_00000001437AD320(pArg2, &pLocal1, pLocal3, pLocal2);
}
