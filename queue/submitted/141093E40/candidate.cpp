// The code of 0x00000001405D9BD0 with other addresses and constants; the names are placeholders.
struct Object_141093E40;
struct Object_141093E40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xC7];
    unsigned char n100;                      // 0x100
};

void sub_0000000141093220(void*);   // 0x0000000141093220
void sub_0000000141093D90(void*);   // 0x0000000141093D90
void sub_00000001410932D0(void*);   // 0x00000001410932D0

// 0x0000000141093E40
void sub_0000000141093E40(Object_141093E40* pArg1)
{
    sub_0000000141093220(&pArg1->n100);
    sub_00000001410932D0(&pArg1->n38);
    sub_0000000141093D90(&pArg1->n08);
}
