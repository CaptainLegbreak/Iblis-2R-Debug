// The code of 0x00000001429C20C0 with other addresses and constants; the names are placeholders.
struct Object_1406799D0;
struct Object_1406799D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x8F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x5F];
    unsigned char n100;                      // 0x100
};

void FreeBuffer(void*);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001406788F0(void*);   // 0x00000001406788F0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140678930(void*);   // 0x0000000140678930

// 0x00000001406799D0
void sub_00000001406799D0(Object_1406799D0* pArg1)
{
    sub_00000001406788F0(&pArg1->n100);
    sub_0000000140678930(&pArg1->nA0);
    FreeBuffer(&pArg1->n10);
}
