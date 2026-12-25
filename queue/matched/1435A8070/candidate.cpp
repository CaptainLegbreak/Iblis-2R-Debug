// The code of 0x00000001429C20C0 with other addresses and constants; the names are placeholders.
struct Object_1435A8070;
struct Object_1435A8070
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
};

void sub_00000001435662F0(void*);   // 0x00000001435662F0
void sub_0000000143531190(void*);   // 0x0000000143531190
void sub_00000001435A7FF0(void*);   // 0x00000001435A7FF0

// 0x00000001435A8070
void sub_00000001435A8070(Object_1435A8070* pArg1)
{
    sub_0000000143531190(&pArg1->n30);
    sub_00000001435A7FF0(&pArg1->n18);
    sub_00000001435662F0(&pArg1->n08);
}
