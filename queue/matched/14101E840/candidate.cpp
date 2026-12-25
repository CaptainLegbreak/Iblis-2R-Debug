// The code of 0x0000000140C8BA80 with other addresses and constants; the names are placeholders.
struct Buffer;
struct Object_14101E840;
struct Object_14101E840
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x67];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xF];
    unsigned char n98;                      // 0x98
};

void sub_000000014327BFC0(Buffer&);   // 0x000000014327BFC0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014327C720(Buffer&);   // 0x000000014327C720
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014327C720(void*);   // 0x000000014327C720
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014101E840
void sub_000000014101E840(Object_14101E840* pArg1)
{
    sub_000000014327BFC0(*(Buffer*)(&pArg1->n98));
    sub_000000014327C720(*(Buffer*)(&pArg1->n88));
    sub_000000014327BFC0(*(Buffer*)(&pArg1->n20));
    sub_000000014327C720(&pArg1->n10);
}
