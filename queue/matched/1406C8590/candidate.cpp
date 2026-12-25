// The code of 0x0000000140951FA0 with other addresses and constants; the names are placeholders.
struct Object_1406C8590;
struct Object_1406C8590_1;
struct Object_1406C8590
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1406C8590_1
{
    int _unk0x00[35];
};

void sub_00000001406C6C60(void*, void*, unsigned char);   // 0x00000001406C6C60
void sub_00000001406C84D0(void*);   // 0x00000001406C84D0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001406C8590
void sub_00000001406C8590(Object_1406C8590* pArg1)
{
    unsigned char nLocal1;
    sub_00000001406C6C60(pArg1->p00, (Object_1406C8590_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001406C84D0(pArg1);
}
