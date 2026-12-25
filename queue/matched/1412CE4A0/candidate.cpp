// The code of 0x00000001405D9BD0 with other addresses and constants; the names are placeholders.
struct Object_1412CE4A0;
struct Object_1412CE4A0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
};

void sub_0000000140356950(void*);   // 0x0000000140356950
void sub_00000001412C77A0(void*);   // 0x00000001412C77A0
void sub_00000001412C7AD0(void*);   // 0x00000001412C7AD0

// 0x00000001412CE4A0
void sub_00000001412CE4A0(Object_1412CE4A0* pArg1)
{
    sub_0000000140356950(&pArg1->nC8);
    sub_00000001412C7AD0(&pArg1->nB8);
    sub_00000001412C77A0(&pArg1->nB0);
}
