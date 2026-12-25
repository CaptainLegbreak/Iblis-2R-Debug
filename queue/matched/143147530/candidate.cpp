// The code of 0x0000000142FDDD40 with other addresses and constants; the names are placeholders.
struct Object_143147530;
struct Object_143147530_1;
struct Object_143147530
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143147530_1
{
    void* _unk0x00[0x46];
};

void sub_0000000143144AC0(void*, void*, unsigned char);   // 0x0000000143144AC0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001431472F0(void*);   // 0x00000001431472F0

// 0x0000000143147530
void sub_0000000143147530(Object_143147530* pArg1)
{
    unsigned char nLocal1;
    sub_0000000143144AC0(pArg1->p00, (Object_143147530_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001431472F0(pArg1);
}
