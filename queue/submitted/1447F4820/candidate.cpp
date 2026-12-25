// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A40390;
struct Object_1447F4820;
struct Object_1447F4820_1;
struct Object_1447F4820
{
    void* _unk0x00[2];
};
struct Object_1447F4820_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xC7];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x27];
    unsigned char n120;                 // 0x120
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_00000001447FF520(void*, void*);   // 0x00000001447FF520
void* sub_00000001447FF7D0(void*);   // 0x00000001447FF7D0
void sub_0000000144A40390(Object_144A40390*);   // 0x0000000144A40390
void sub_0000000144CB0430(int, void*);   // 0x0000000144CB0430
void sub_0000000144CB05B0(int, void*);   // 0x0000000144CB05B0

// 0x00000001447F4820
void* sub_00000001447F4820(Object_1447F4820_1* pArg1, int nArg2)
{
    sub_0000000144CB0430(nArg2, 0);
    sub_0000000144CB05B0(nArg2, 0);
    Object_1447F4820 tLocal1;
    sub_0000000141062730(&tLocal1, &pArg1->n30);
    sub_0000000144A40390((Object_144A40390*)sub_00000001447FF7D0(&pArg1->n28));
    sub_0000000141066960(&tLocal1);
    sub_00000001447FF520(&pArg1->nF8, 0);
    return sub_00000001447FF520(&pArg1->n120, 0);
}
