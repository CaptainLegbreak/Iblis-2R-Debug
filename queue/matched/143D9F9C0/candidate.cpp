// The code of 0x00000001430BB930 with other addresses and constants; the names are placeholders.
struct Object_143D9F9C0;
struct Object_143D9F9C0_1;
struct Object_143D9F9C0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143D9F9C0_1
{
    void* _unk0x00[0x41];
};

void sub_000000014168F180(void*, void*, unsigned char);   // 0x000000014168F180
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143C95BE0(void*, void*, void*, unsigned char);   // 0x0000000143C95BE0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000141692930(void*);   // 0x0000000141692930

// 0x0000000143D9F9C0
void sub_0000000143D9F9C0(Object_143D9F9C0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000143C95BE0(pArg1->p00, (Object_143D9F9C0_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014168F180(pArg1->p00, (Object_143D9F9C0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000141692930(pArg1);
}
