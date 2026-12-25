// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E4B120;
struct Object_143E4B120
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x3E67];
    unsigned char n3ED0;                    // 0x3ED0
    char _unk0x3ED1[0x7];
    unsigned char n3ED8;                    // 0x3ED8
    char _unk0x3ED9[0x6BF];
    unsigned char n4598;                    // 0x4598
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_00000001403FCA90(void*);   // 0x00000001403FCA90
void sub_0000000143E4A5C0(void*);   // 0x0000000143E4A5C0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E4ABA0(void*);   // 0x0000000143E4ABA0
void sub_0000000143E4B1D0(void*);   // 0x0000000143E4B1D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143E4B120
void sub_0000000143E4B120(Object_143E4B120* pArg1)
{
    sub_00000001403FCA90(&pArg1->n4598);
    sub_0000000143E4A5C0(&pArg1->n3ED8);
    sub_000000014033AB80(&pArg1->n3ED0);
    sub_0000000143E4B1D0(&pArg1->n68);
    sub_0000000143E4ABA0(&pArg1->n58);
    sub_0000000143E4ABA0(&pArg1->n48);
    sub_0000000143E4ABA0(&pArg1->n38);
}
