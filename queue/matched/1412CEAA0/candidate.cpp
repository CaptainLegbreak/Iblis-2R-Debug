// The code of 0x00000001405D9BD0 with other addresses and constants; the names are placeholders.
struct Object_1412CEAA0;
struct Object_1412CEAA0
{
    char _unk0x00[0x110];
    unsigned char n110;                      // 0x110
    char _unk0x111[0xB7];
    unsigned char n1C8;                      // 0x1C8
    char _unk0x1C9[0x17];
    unsigned char n1E0;                      // 0x1E0
};

void sub_00000001410932A0(void*);   // 0x00000001410932A0
void FreeBuffer(void*);   // 0x0000000140366EE0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001410668D0(void*);   // 0x00000001410668D0

// 0x00000001412CEAA0
void sub_00000001412CEAA0(Object_1412CEAA0* pArg1)
{
    sub_00000001410932A0(&pArg1->n1E0);
    sub_00000001410668D0(&pArg1->n1C8);
    FreeBuffer(&pArg1->n110);
}
