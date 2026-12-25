// The code of 0x0000000140FE88D0 with other addresses and constants; the names are placeholders.
struct Object_1412CDF30;
struct Object_1412CDF30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    unsigned char nD0;                     // 0xD0
    char _unk0xD1[0x47];
    unsigned char n118;                     // 0x118
};

void sub_00000001410932A0(void*);   // 0x00000001410932A0
void FreeBuffer(void*);   // 0x0000000140366EE0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001412CBA90(void*);   // 0x00000001412CBA90
float sub_0000000140426DF0(void*);   // 0x0000000140426DF0

// 0x00000001412CDF30
void sub_00000001412CDF30(Object_1412CDF30* pArg1)
{
    sub_00000001410932A0(&pArg1->n118);
    sub_0000000140426DF0(&pArg1->nD0);
    FreeBuffer(&pArg1->n18);
    sub_00000001412CBA90(&pArg1->n00);
}
