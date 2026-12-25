// The code of 0x00000001429C20C0 with other addresses and constants; the names are placeholders.
struct Object_141575460;
struct Object_141575460
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_00000001415759A0(void*);   // 0x00000001415759A0
void sub_0000000141575BF0(void*);   // 0x0000000141575BF0

// 0x0000000141575460
void sub_0000000141575460(Object_141575460* pArg1)
{
    sub_00000001415759A0(&pArg1->n30);
    sub_0000000141575BF0(&pArg1->n10);
    sub_000000014033AB80(&pArg1->n08);
}
