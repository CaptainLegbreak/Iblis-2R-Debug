// The code of 0x0000000143D6AC10 with other addresses and constants; the names are placeholders.
struct Object_14087AE00;
struct Object_1429C0D10;
struct Object_1429C0D10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_000000014087AE00(void*);   // 0x000000014087AE00
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014087AE00(Object_14087AE00*);   // 0x000000014087AE00
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014087AE00(void*);   // 0x000000014087AE00
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001429C0D10
void* sub_00000001429C0D10(Object_1429C0D10* pArg1)
{
    sub_000000014087AE00(&pArg1->n08);
    sub_000000014087AE00(&pArg1->n10);
    sub_000000014087AE00((Object_14087AE00*)(&pArg1->n18));
    return pArg1;
}
