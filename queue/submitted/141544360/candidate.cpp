// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141544360;
struct Object_141544360
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x1BF];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0xF];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x1F];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x17];
    unsigned char n2E8;                     // 0x2E8
    char _unk0x2E9[0x17];
    unsigned char n300;                     // 0x300
};

void sub_0000000140345710(void*);   // 0x0000000140345710
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
void sub_00000001412C77A0(void*);   // 0x00000001412C77A0
void sub_0000000141545420(void*);   // 0x0000000141545420
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141549FE0(void*);   // 0x0000000141549FE0

// 0x0000000141544360
void sub_0000000141544360(Object_141544360* pArg1)
{
    sub_0000000141545420(pArg1);
    sub_0000000140345710(&pArg1->n300);
    sub_0000000140345710(&pArg1->n2E8);
    sub_0000000140345710(&pArg1->n2D0);
    sub_0000000141066BE0(&pArg1->n2B0);
    sub_00000001412C77A0(&pArg1->n2A0);
    sub_0000000141549FE0(&pArg1->nE0);
}
