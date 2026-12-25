// The code of 0x00000001429C20C0 with other addresses and constants; the names are placeholders.
struct Object_1412CDED0;
struct Object_1412CDED0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x47];
    unsigned char n110;                      // 0x110
};

void FreeBuffer(void*);   // 0x0000000140366EE0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001410932A0(void*);   // 0x00000001410932A0
float sub_0000000140426DF0(void*);   // 0x0000000140426DF0

// 0x00000001412CDED0
void sub_00000001412CDED0(Object_1412CDED0* pArg1)
{
    sub_00000001410932A0(&pArg1->n110);
    sub_0000000140426DF0(&pArg1->nC8);
    FreeBuffer(&pArg1->n10);
}
