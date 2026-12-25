// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459F2000;
struct Object_1459F2000
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                  // 0xF0
};

void sub_00000001452F1730(void*);   // 0x00000001452F1730
void* sub_00000001459EEF60(void*);   // 0x00000001459EEF60

// 0x00000001459F2000
void sub_00000001459F2000(Object_1459F2000* pArg1)
{
    sub_00000001459EEF60(&pArg1->nF0);
    sub_00000001459EEF60(&pArg1->nD0);
    sub_00000001459EEF60(&pArg1->nB0);
    sub_00000001459EEF60(&pArg1->n90);
    sub_00000001459EEF60(&pArg1->n70);
    sub_00000001459EEF60(&pArg1->n50);
    sub_00000001452F1730(pArg1);
}
