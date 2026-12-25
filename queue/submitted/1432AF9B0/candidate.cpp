// The code of 0x0000000143323120 with other addresses and constants; the names are placeholders.
struct Object_1432AF9B0;
struct Object_1432AF9B0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0x21[0x1F];
    unsigned char nD8;                  // 0xD8
};

void sub_00000001432801C0(void*);   // 0x00000001432801C0
void sub_00000001432AF8F0(void*);   // 0x00000001432AF8F0
void sub_00000001432AF930(void*);   // 0x00000001432AF930

// 0x00000001432AF9B0
void sub_00000001432AF9B0(Object_1432AF9B0* pArg1)
{
    sub_00000001432AF8F0(&pArg1->nD8);
    sub_00000001432AF930(&pArg1->nB8);
    sub_00000001432801C0(pArg1);
}
