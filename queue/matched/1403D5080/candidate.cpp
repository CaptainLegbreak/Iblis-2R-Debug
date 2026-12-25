// The code of 0x00000001405D9BD0 with other addresses and constants; the names are placeholders.
struct Object_1403D5080;
struct Object_1403D5080
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x5F];
    unsigned char n90;                      // 0x90
};

void sub_00000001403D4FC0(void*);   // 0x00000001403D4FC0
void FreeBuffer(void*);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140355D20(void*);   // 0x0000000140355D20
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001403D5080
void sub_00000001403D5080(Object_1403D5080* pArg1)
{
    sub_00000001403D4FC0(&pArg1->n90);
    sub_0000000140355D20(&pArg1->n30);
    FreeBuffer(&pArg1->n08);
}
