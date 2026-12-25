// The code of 0x0000000143659D80 with other addresses and constants; the names are placeholders.
struct Object_142C9F580;
struct Object_142C9F580
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3BF];
    unsigned char n3E8;                      // 0x3E8
    char _unk0x3E9[0x7];
    unsigned char n3F0;                      // 0x3F0
};

void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142CA0E20(void*);   // 0x0000000142CA0E20
void sub_0000000142C9FEA0(void*);   // 0x0000000142C9FEA0

// 0x0000000142C9F580
void sub_0000000142C9F580(Object_142C9F580* pArg1)
{
    sub_0000000142B6E9B0(&pArg1->n3F0);
    sub_0000000142B6E870(&pArg1->n3E8);
    sub_0000000142CA0E20(&pArg1->n28);
    sub_0000000142C9FEA0(pArg1);
}
