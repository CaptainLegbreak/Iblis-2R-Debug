// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CA13A0;
struct Object_142CA13A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xDF];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x5F];
    unsigned char n140;                     // 0x140
    char _unk0x141[0xF];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x1F];
    unsigned char n170;                     // 0x170
};

void sub_0000000141066270(void*);   // 0x0000000141066270
// iblis: differs this caller does not show the class behind the pointer
float sub_0000000142C9CFA0(void*);   // 0x0000000142C9CFA0
void sub_0000000142C9D860(void*);   // 0x0000000142C9D860
void sub_0000000142C9D880(void*);   // 0x0000000142C9D880
void sub_0000000142C9F680(void*);   // 0x0000000142C9F680

// 0x0000000142CA13A0
void sub_0000000142CA13A0(Object_142CA13A0* pArg1)
{
    sub_0000000142C9D860(&pArg1->n170);
    sub_0000000142C9D880(&pArg1->n150);
    sub_0000000142C9CFA0(&pArg1->n140);
    sub_0000000141066270(&pArg1->nE0);
    sub_0000000142C9F680(&pArg1->n00);
}
