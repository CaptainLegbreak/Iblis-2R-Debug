// The code of 0x0000000142D50390 with other addresses and constants; the names are placeholders.
struct Object_141780920;
struct Object_141780920
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x9DF];
    unsigned char nA08;                      // 0xA08
};

void sub_00000001412C7B50(void*);   // 0x00000001412C7B50
void sub_00000001417803A0(void*);   // 0x00000001417803A0
void sub_0000000141067BD0(void*);   // 0x0000000141067BD0

// 0x0000000141780920
void sub_0000000141780920(Object_141780920* pArg1)
{
    sub_00000001412C7B50(&pArg1->nA08);
    sub_0000000141067BD0(&pArg1->n28);
    sub_00000001417803A0(&pArg1->n10);
}
