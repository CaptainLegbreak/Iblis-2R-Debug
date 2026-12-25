// The code of 0x00000001406B0700 with other addresses and constants; the names are placeholders.
struct Object_1406B0750;
struct Object_1406B0750_1;
struct Object_1406B0750
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1406B0750_1
{
    char _unk0x00[0x9];
};

void sub_00000001406ACAC0(void*, void*, unsigned char);   // 0x00000001406ACAC0
void sub_00000001406B04E0(void*);   // 0x00000001406B04E0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001406B0750
void sub_00000001406B0750(Object_1406B0750* pArg1)
{
    unsigned char nLocal1;
    sub_00000001406ACAC0(pArg1->p00, (Object_1406B0750_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001406B04E0(pArg1);
}
