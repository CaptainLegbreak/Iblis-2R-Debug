// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14487F500;
struct Object_14487F500
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x4F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x4F];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x4F];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x7];
    unsigned char n148;                     // 0x148
    char _unk0x149[0xF];
    unsigned char n158;                     // 0x158
};

void sub_0000000143D133A0(void*);   // 0x0000000143D133A0
void sub_0000000143DB84B0(void*);   // 0x0000000143DB84B0
void sub_000000014487F110(void*);   // 0x000000014487F110
void sub_000000014487F140(void*);   // 0x000000014487F140
void sub_000000014487F3E0(void*);   // 0x000000014487F3E0

// 0x000000014487F500
void sub_000000014487F500(Object_14487F500* pArg1)
{
    sub_0000000143D133A0(&pArg1->n158);
    sub_000000014487F3E0(&pArg1->n148);
    sub_0000000143DB84B0(&pArg1->n140);
    sub_000000014487F140(&pArg1->nF0);
    sub_000000014487F110(&pArg1->nA0);
    sub_000000014487F110(&pArg1->n50);
    sub_000000014487F110(&pArg1->n00);
}
