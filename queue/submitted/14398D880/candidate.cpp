// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14398D880;
struct Object_14398D880
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x37];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x1F];
    unsigned char nD8;                  // 0xD8
};

void sub_0000000140886D90(void*);   // 0x0000000140886D90
void sub_00000001438580B0(void*);   // 0x00000001438580B0
void sub_0000000143980B30(void*);   // 0x0000000143980B30
void sub_000000014398D400(void*);   // 0x000000014398D400
void sub_000000014398D480(void*);   // 0x000000014398D480
void sub_000000014398D680(void*);   // 0x000000014398D680

// 0x000000014398D880
void sub_000000014398D880(Object_14398D880* pArg1)
{
    sub_0000000143980B30(&pArg1->nD8);
    sub_0000000140886D90(&pArg1->nB8);
    sub_0000000143980B30(&pArg1->n80);
    sub_000000014398D680(&pArg1->n60);
    sub_00000001438580B0(&pArg1->n40);
    sub_000000014398D480(&pArg1->n20);
    sub_000000014398D400(&pArg1->n00);
}
