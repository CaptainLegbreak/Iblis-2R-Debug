// The code of 0x000000014110AD60 with other addresses and constants; the names are placeholders.
struct Object_141636020;
struct Object_141636020
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                      // 0x2A8
    char _unk0x2A9[0x2F];
    unsigned char n2D8;                      // 0x2D8
    char _unk0x2D9[0x27];
    unsigned char n300;                      // 0x300
};

void FreeBuffer(void*);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001415A09F0(void*);   // 0x00000001415A09F0
void sub_00000001415F1A30(void*);   // 0x00000001415F1A30
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141636020
void sub_0000000141636020(Object_141636020* pArg1)
{
    FreeBuffer(&pArg1->n300);
    FreeBuffer(&pArg1->n2D8);
    sub_00000001415A09F0(&pArg1->n2A8);
    sub_00000001415F1A30(pArg1);
}
