// The code of 0x0000000141450180 with other addresses and constants; the names are placeholders.
struct Object_1415F5DE0;
struct Object_1415F5DE0_1;
struct Object_1415F5DE0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1415F5DE0_1
{
    void* _unk0x00[0x87];
};

void sub_000000014159E7E0(void*, void*, unsigned char);   // 0x000000014159E7E0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001415F5990(void*);   // 0x00000001415F5990
void sub_00000001415F4B40(void*, void*, void*, unsigned char);   // 0x00000001415F4B40
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001415F5DE0
void sub_00000001415F5DE0(Object_1415F5DE0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001415F4B40(pArg1->p00, (Object_1415F5DE0_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014159E7E0(pArg1->p00, (Object_1415F5DE0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001415F5990(pArg1);
}
