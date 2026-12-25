// The code of 0x0000000142FDDD40 with other addresses and constants; the names are placeholders.
struct Object_143191A00;
struct Object_143191A00_1;
struct Object_143191A00
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143191A00_1
{
    void* _unk0x00[2];
};

void sub_000000014318FCC0(void*, void*, unsigned char);   // 0x000000014318FCC0
void sub_0000000143195FA0(void*);   // 0x0000000143195FA0

// 0x0000000143191A00
void sub_0000000143191A00(Object_143191A00* pArg1)
{
    unsigned char nLocal1;
    sub_000000014318FCC0(pArg1->p00, (Object_143191A00_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000143195FA0(pArg1);
}
