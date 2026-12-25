// The code of 0x00000001403676B0 with other addresses and constants; the names are placeholders.
struct Object_1405DC2B0;
struct Object_1405DC2B0_1;
struct Object_1405DC2B0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1405DC2B0_1
{
    void* _unk0x00[14];
};

void sub_00000001405D6270(void*, void*, unsigned char);   // 0x00000001405D6270
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001405DC080(void*);   // 0x00000001405DC080
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001405DC2B0
void sub_00000001405DC2B0(Object_1405DC2B0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001405D6270(pArg1->p00, (Object_1405DC2B0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001405DC080(pArg1);
}
