// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1452783C0;
struct Object_1452783C0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x37];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x87];
    unsigned char n130;                     // 0x130
    char _unk0x131[0xF];
    unsigned char n140;                     // 0x140
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001450CAC00(void*);   // 0x00000001450CAC00
float sub_00000001451ED520(void*);   // 0x00000001451ED520
void sub_0000000145278340(void*);   // 0x0000000145278340
void sub_0000000145278380(void*);   // 0x0000000145278380
void sub_00000001452783A0(void*);   // 0x00000001452783A0

// 0x00000001452783C0
void sub_00000001452783C0(Object_1452783C0* pArg1)
{
    sub_0000000145278340(&pArg1->n140);
    sub_00000001450CAC00(&pArg1->n130);
    sub_00000001451ED520(&pArg1->nA8);
    sub_0000000145278380(&pArg1->n70);
    FreeBuffer(*(Buffer*)(&pArg1->n48));
    FreeBuffer(*(Buffer*)(&pArg1->n20));
    sub_00000001452783A0(pArg1);
}
