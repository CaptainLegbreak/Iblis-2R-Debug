// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001406CED40(void*, unsigned char);   // 0x00000001406CED40
void sub_0000000141082010(void*, void*);   // 0x0000000141082010
void* sub_000000014108BC50(void*);   // 0x000000014108BC50

// 0x0000000141082A50
void* sub_0000000141082A50(void* pArg1, unsigned char nArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001406CED40(pArg1, nLocal1);
    void* pLocal2 = pArg1;
    sub_0000000141082010(pLocal2, sub_000000014108BC50(pArg3));
    return pArg1;
}
