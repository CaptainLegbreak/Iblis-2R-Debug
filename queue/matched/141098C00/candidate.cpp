// The code of 0x0000000141098B00 with other addresses and constants; the names are placeholders.
struct Object_141098C00;
struct Object_141098C00_1;
struct Object_141098C00
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_141098C00_1
{
    void* _unk0x00[38];
};

void sub_0000000141086560(void*, void*, unsigned char);   // 0x0000000141086560
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000141098540(void*);   // 0x0000000141098540

// 0x0000000141098C00
void sub_0000000141098C00(Object_141098C00* pArg1)
{
    unsigned char nLocal1;
    sub_0000000141086560(pArg1->p00, (Object_141098C00_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000141098540(pArg1);
}
