// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373B380;
struct Object_14373B380_1;
struct Object_143736870;
struct Object_143736870_1;
struct Object_143736870_2;
struct Object_143736870_3;
struct Object_143736870_4;
struct Bits8_3_1 { unsigned char : 3; unsigned char b : 1; };
struct Bits8_6_1 { unsigned char : 6; unsigned char b : 1; };
struct Object_143736870
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    char _unk0x08[0xC];
    int n14;                            // 0x14
};
struct Object_143736870_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x17];
    void* p98;                          // 0x98
    int nA0;                            // 0xA0
    char _unk0xA4[0x4];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x2F];
    unsigned char nD8;                  // 0xD8
};
struct Object_143736870_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143736870_3
{
    void* p00;                          // 0x00
};
struct Object_143736870_4
{
    int n00;                            // 0x00
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FF30(void*);   // 0x000000014372FF30
void sub_000000014373B380(Object_14373B380*, Object_14373B380_1*, void*, unsigned char);   // 0x000000014373B380

// 0x0000000143736870
int sub_0000000143736870(Object_143736870_1* pArg1, Object_143736870* pArg2, Object_143736870_3* pArg3, Object_143736870_4* pArg4)
{
    sub_000000014372F980(&pArg1->n80);
    if (pArg2->n04 == 3)
    {
        sub_000000014373B380((Object_14373B380*)(&((Object_143736870_2*)(&pArg1->n40))->n00), (Object_14373B380_1*)(&pArg1->nA8), &pArg1->n80, 1);
        ((Bits8_3_1*)&pArg2->n00)->b = 0;
        if (((Bits8_6_1*)&pArg2->n00)->b)
        {
            sub_000000014372FF30(&pArg1->nD8);
        }
        sub_000000014372F9B0(&pArg1->n80);
        return -5;
    }
    else
    {
        pArg3->p00 = pArg1->p98;
        pArg4->n00 = pArg1->nA0;
        return pArg2->n14;
    }
}
