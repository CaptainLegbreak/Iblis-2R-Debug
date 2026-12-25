// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001406D6D20(void*);   // 0x00000001406D6D20
void sub_0000000141547D50(void*, void*, void*);   // 0x0000000141547D50
void* sub_0000000141549010(void*);   // 0x0000000141549010
void* sub_0000000141549840(void*, void*);   // 0x0000000141549840

// 0x0000000141549320
void sub_0000000141549320(void* pArg1, int nArg2)
{
    int nLocal2;
    void* pLocal1 = sub_0000000141549840(&nLocal2, &nArg2);
    void* pLocal3 = sub_0000000141549010(pArg1);
    void* pLocal4 = sub_00000001406D6D20(pArg1);
    sub_0000000141547D50(pLocal1, pLocal4, pLocal3);
}
