// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FFD9B0;
struct Object_143FFD9B0_1;
struct Object_143FFD9B0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143FFD9B0_1
{
    void* _unk0x00[135];
};

void sub_00000001415F5C30(void*);   // 0x00000001415F5C30
void sub_0000000143FFD130(void*, void*, void*, unsigned char);   // 0x0000000143FFD130
void sub_0000000143FFD710(void*, void*);   // 0x0000000143FFD710

// 0x0000000143FFD9B0
void* sub_0000000143FFD9B0(void* pArg1, Object_143FFD9B0* pArg2)
{
    sub_0000000143FFD710(pArg1, pArg2);
    sub_00000001415F5C30(pArg1);
    unsigned char nLocal1;
    sub_0000000143FFD130(pArg1, pArg2->p00, (Object_143FFD9B0_1*)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}
