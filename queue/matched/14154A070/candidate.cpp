// The code of 0x000000014110AD60 with other addresses and constants; the names are placeholders.
struct Object_14154A070;
struct Object_14154A070
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x1A7];
    unsigned char n298;                      // 0x298
    char _unk0x299[0x97];
    unsigned char n330;                      // 0x330
};

void sub_000000014154A0E0(void*);   // 0x000000014154A0E0
void sub_0000000141549FC0(void*);   // 0x0000000141549FC0
void sub_0000000141549FE0(void*);   // 0x0000000141549FE0
float sub_000000014110BC90(void*);   // 0x000000014110BC90

// 0x000000014154A070
void sub_000000014154A070(Object_14154A070* pArg1)
{
    sub_000000014154A0E0(&pArg1->n330);
    sub_0000000141549FC0(&pArg1->n298);
    sub_0000000141549FE0(&pArg1->nF0);
    sub_000000014110BC90(pArg1);
}
