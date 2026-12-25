// The code of 0x0000000140951FA0 with other addresses and constants; the names are placeholders.
struct Object_140994C40;
struct Object_140994C40_1;
struct Object_140994C40
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140994C40_1
{
    int _unk0x00[22];
};

void sub_0000000140980300(void*, void*, unsigned char);   // 0x0000000140980300
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140994AC0(void*);   // 0x0000000140994AC0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140994C40
void sub_0000000140994C40(Object_140994C40* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140980300(pArg1->p00, (Object_140994C40_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140994AC0(pArg1);
}
