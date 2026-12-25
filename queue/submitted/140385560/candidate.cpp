// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000140381F40(void*);   // 0x0000000140381F40
void sub_0000000140384B30(void*, void*, void*);   // 0x0000000140384B30
void* sub_0000000140391FA0(void*, void*);   // 0x0000000140391FA0

// 0x0000000140385560
void* sub_0000000140385560(void* pArg1, void* pArg2)
{
    int nLocal2;
    void* pLocal1 = sub_0000000140391FA0(pArg2, &nLocal2);
    void* pLocal3 = sub_0000000140381F40(pArg2);
    sub_0000000140384B30(pArg1, pLocal3, pLocal1);
    return pArg1;
}
