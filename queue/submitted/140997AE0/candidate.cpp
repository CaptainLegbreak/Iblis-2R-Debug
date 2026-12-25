// The code of 0x0000000140997C20 with other addresses and constants; the names are placeholders.
struct Object_140997AE0;
struct Object_140997AE0_1;
struct Object_140997AE0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140997AE0_1
{
    int _unk0x00[0x58];
};

void sub_000000014086A800(void*, void*, unsigned char);   // 0x000000014086A800
void sub_000000014086CA90(void*);   // 0x000000014086CA90
void sub_0000000140981FF0(void*, void*, void*, unsigned char);   // 0x0000000140981FF0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140997AE0
void sub_0000000140997AE0(Object_140997AE0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140981FF0(pArg1->p00, (Object_140997AE0_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014086A800(pArg1->p00, (Object_140997AE0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014086CA90(pArg1);
}
