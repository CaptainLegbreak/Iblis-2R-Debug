// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A767C0;
struct Object_144A767C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x5F];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x5F];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x87];
    unsigned char n1A8;                     // 0x1A8
};

void sub_0000000140477390(void*);   // 0x0000000140477390
void sub_0000000140A1FBE0(void*);   // 0x0000000140A1FBE0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144A69E10(void*);   // 0x0000000144A69E10
void sub_0000000144A6A110(void*);   // 0x0000000144A6A110
void sub_0000000144A783A0(void*);   // 0x0000000144A783A0
void sub_0000000144A82D80(void*);   // 0x0000000144A82D80

// 0x0000000144A767C0
void sub_0000000144A767C0(Object_144A767C0* pArg1)
{
    sub_0000000144A783A0(pArg1);
    sub_0000000140477390(&pArg1->n1A8);
    sub_0000000140A1FBE0(&pArg1->n120);
    sub_0000000144A82D80(&pArg1->nC0);
    sub_0000000144A6A110(&pArg1->n60);
    sub_0000000144A69E10(&pArg1->n00);
}
