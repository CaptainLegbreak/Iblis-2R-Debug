// The code of 0x0000000140951FA0 with other addresses and constants; the names are placeholders.
struct Object_140507970;
struct Object_140507970_1;
struct Object_140507970
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140507970_1
{
    int _unk0x00[25];
};

void sub_0000000140502400(void*, void*, unsigned char);   // 0x0000000140502400
void sub_00000001405078C0(void*);   // 0x00000001405078C0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140507970
void sub_0000000140507970(Object_140507970* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140502400(pArg1->p00, (Object_140507970_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001405078C0(pArg1);
}
