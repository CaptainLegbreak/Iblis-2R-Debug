// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373B190;
struct Object_14373B190_1;
struct Object_14373B380;
struct Object_14373B380_1;
struct Object_14373B650;
struct Object_143737090;
struct Object_143737090_1;
struct Object_143737090_2;
struct Bits8_2_1 { unsigned char : 2; unsigned char b : 1; };
struct Bits8_3_1 { unsigned char : 3; unsigned char b : 1; };
struct Bits8_5_1 { unsigned char : 5; unsigned char b : 1; };
struct Bits8_6_1 { unsigned char : 6; unsigned char b : 1; };
struct Object_143737090
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    char _unk0x08[0x20];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                  // 0x88
};
struct Object_143737090_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x57];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x7];
    unsigned char nE0;                  // 0xE0
};
struct Object_143737090_2
{
    unsigned char n00;                  // 0x00
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FF90(void*);   // 0x000000014372FF90
void sub_0000000143738BD0(void*, void*, int);   // 0x0000000143738BD0
void sub_000000014373B260(Object_14373B190_1*, Object_14373B190*, void*, unsigned char);   // 0x000000014373B260
void sub_000000014373B380(Object_14373B380*, Object_14373B380_1*, void*, unsigned char);   // 0x000000014373B380
void sub_000000014373B650(Object_14373B380*, Object_14373B650*);   // 0x000000014373B650

// 0x0000000143737090
void sub_0000000143737090(Object_143737090_1* pArg1, Object_143737090* pArg2, unsigned char nArg3)
{
    if (pArg2->n04 == 2)
    {
        pArg2->n04 = 3;
        if (((Bits8_5_1*)&pArg2->n00)->b)
        {
            ((Bits8_5_1*)&pArg2->n00)->b = 0;
            sub_0000000143738BD0(&pArg1->n30, &pArg2->n28, 40);
        }
        if (((Bits8_2_1*)&pArg2->n00)->b)
        {
            sub_000000014373B650((Object_14373B380*)(&pArg1->n60), (Object_14373B650*)(&pArg2->n38));
        }
        if (((Bits8_3_1*)&pArg2->n00)->b)
        {
            sub_000000014373B650((Object_14373B380*)(&pArg1->n40), (Object_14373B650*)(&pArg2->n60));
        }
        if (nArg3)
        {
            ((Bits8_6_1*)&pArg2->n00)->b = 1;
            while (((Bits8_2_1*)&pArg2->n00)->b || ((Bits8_3_1*)&pArg2->n00)->b)
            {
                sub_000000014372F9B0(&pArg1->n80);
                sub_000000014372FF90(&pArg1->nD8);
                sub_000000014372F980(&pArg1->n80);
            }
        }
        return;
    }
    if (pArg2->n04 == 1)
    {
        pArg2->n04 = 3;
        sub_0000000143738BD0(&pArg1->n20, &pArg2->n28, 40);
        sub_000000014373B650((Object_14373B380*)(&pArg2->n88), 0);
        if (((Bits8_2_1*)&pArg2->n00)->b)
        {
            sub_000000014373B650((Object_14373B380*)(&pArg1->n60), (Object_14373B650*)(&pArg2->n38));
        }
        if (((Bits8_3_1*)&pArg2->n00)->b)
        {
            sub_000000014373B650((Object_14373B380*)(&pArg1->n40), (Object_14373B650*)(&pArg2->n60));
        }
        if (nArg3)
        {
            ((Bits8_6_1*)&pArg2->n00)->b = 1;
            while (((Bits8_2_1*)&pArg2->n00)->b || ((Bits8_3_1*)&pArg2->n00)->b)
            {
                sub_000000014372F9B0(&pArg1->n80);
                sub_000000014372FF90(&pArg1->nD8);
                sub_000000014372F980(&pArg1->n80);
            }
            sub_000000014373B260((Object_14373B190_1*)(&((Object_143737090_2*)(&pArg2->n88))->n00), (Object_14373B190*)(&pArg1->nE0), &pArg1->n80, 1);
            sub_000000014373B380((Object_14373B380*)(&pArg2->n88), 0, &pArg1->n80, 1);
        }
        return;
    }
    if (pArg2->n04 == 3 && nArg3)
    {
        ((Bits8_6_1*)&pArg2->n00)->b = 1;
        while (((Bits8_2_1*)&pArg2->n00)->b || ((Bits8_3_1*)&pArg2->n00)->b)
        {
            sub_000000014372F9B0(&pArg1->n80);
            sub_000000014372FF90(&pArg1->nD8);
            sub_000000014372F980(&pArg1->n80);
        }
        sub_000000014373B260((Object_14373B190_1*)(&((Object_143737090_2*)(&pArg2->n88))->n00), (Object_14373B190*)(&pArg1->nE0), &pArg1->n80, 1);
        sub_000000014373B380((Object_14373B380*)(&pArg2->n88), 0, &pArg1->n80, 1);
    }
}
