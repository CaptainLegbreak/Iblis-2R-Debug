// The code of 0x00000001403676B0 with other addresses and constants; the names are placeholders.
struct Object_1403939F0;
struct Object_1403939F0_1;
struct Object_1403939F0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403939F0_1
{
    void* _unk0x00[0xF2];
};

void sub_000000014037F7A0(void*, void*, unsigned char);   // 0x000000014037F7A0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001403930C0(void*);   // 0x00000001403930C0

// 0x00000001403939F0
void sub_00000001403939F0(Object_1403939F0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F7A0(pArg1->p00, (Object_1403939F0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001403930C0(pArg1);
}
