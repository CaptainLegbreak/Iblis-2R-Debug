// The code of 0x00000001416103A0 with other addresses and constants; the names are placeholders.
struct Object_141692B10;
struct Object_141692B10_1;
struct Object_141692B10
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_141692B10_1
{
    void* _unk0x00[0x41];
};

void sub_000000014168F180(void*, void*, unsigned char);   // 0x000000014168F180
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000141692930(void*);   // 0x0000000141692930

// 0x0000000141692B10
void sub_0000000141692B10(Object_141692B10* pArg1)
{
    unsigned char nLocal1;
    sub_000000014168F180(pArg1->p00, (Object_141692B10_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000141692930(pArg1);
}
