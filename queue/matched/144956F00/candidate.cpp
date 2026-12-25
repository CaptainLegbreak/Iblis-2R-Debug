// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144984080;
struct Object_144956F00;
struct Object_144956F00_1;
struct Object_144956F00
{
    unsigned char n00;                  // 0x00
};
struct Object_144956F00_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x4F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x4F];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x4F];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x4F];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x4F];
    unsigned char n1E0;                 // 0x1E0
};

void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
bool sub_0000000143DC2100(void*, void*);   // 0x0000000143DC2100
void sub_000000014497D970(void*);   // 0x000000014497D970
void sub_000000014497D9A0(void*);   // 0x000000014497D9A0
void sub_000000014497D9D0(void*);   // 0x000000014497D9D0
void sub_000000014497DA00(void*);   // 0x000000014497DA00
void sub_000000014497DA30(void*);   // 0x000000014497DA30
void sub_000000014497DA60(void*);   // 0x000000014497DA60
void sub_0000000144984080(Object_144984080*);   // 0x0000000144984080

// 0x0000000144956F00
void sub_0000000144956F00(Object_144956F00_1* pArg1, void* pArg2)
{
    if (sub_0000000143DC2100(sub_0000000143C84C70(pArg2), &((Object_144956F00*)(&pArg1->n28))->n00))
    {
        sub_0000000144984080((Object_144984080*)(&pArg1->n28));
    }
    sub_000000014497DA30(&pArg1->n50);
    sub_000000014497DA00(&pArg1->nA0);
    sub_000000014497D9D0(&pArg1->nF0);
    sub_000000014497D9A0(&pArg1->n140);
    sub_000000014497DA60(&pArg1->n190);
    sub_000000014497D970(&pArg1->n1E0);
}
