// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001410C7A40(void*, void*);   // 0x00000001410C7A40
void* sub_00000001410DB930(void*);   // 0x00000001410DB930
void* sub_0000000141101160(void*, void*);   // 0x0000000141101160

// 0x00000001410EF050
void sub_00000001410EF050(void* pArg1, int nArg2)
{
    int nLocal2;
    void* pLocal1 = sub_0000000141101160(&nLocal2, &nArg2);
    void* pLocal3 = sub_00000001410DB930(pArg1);
    sub_00000001410C7A40(pLocal1, pLocal3);
}
