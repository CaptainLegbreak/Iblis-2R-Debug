// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143736FF0;
struct Object_14373B190;
struct Object_14373B190_1;
struct Object_14373B380;
struct Object_14373B380_1;
struct Object_14373B650;
struct Object_143736590;
struct Object_143736590_1;
struct Object_143736590_2;
struct Bits8_3_1 { unsigned char : 3; unsigned char b : 1; };
struct Bits8_6_1 { unsigned char : 6; unsigned char b : 1; };
struct Object_143736590
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x50];
    unsigned char n60;                  // 0x60
};
struct Object_143736590_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    void* p50;                          // 0x50
    char _unk0x58[0x28];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x2F];
    unsigned char nD8;                  // 0xD8
};
struct Object_143736590_2
{
    unsigned char n00;                  // 0x00
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FF30(void*);   // 0x000000014372FF30
void sub_0000000143736FF0(Object_143736FF0*);   // 0x0000000143736FF0
int sub_0000000143737480(void*, int, int, int);   // 0x0000000143737480
void sub_000000014373B190(Object_14373B190_1*, Object_14373B190*, void*, unsigned char);   // 0x000000014373B190
void sub_000000014373B260(Object_14373B190_1*, Object_14373B190*, void*, unsigned char);   // 0x000000014373B260
void sub_000000014373B380(Object_14373B380*, Object_14373B380_1*, void*, unsigned char);   // 0x000000014373B380
void sub_000000014373B650(Object_14373B380*, Object_14373B650*);   // 0x000000014373B650

// 0x0000000143736590
int sub_0000000143736590(Object_143736590_1* pArg1, Object_143736590* pArg2, int nArg3)
{
    int nLocal1 = pArg2->n08;
    int nLocal2 = pArg2->n0C;
    int nLocal3 = 0;
    if (pArg2->n04 == 3)
    {
        ((Bits8_3_1*)&pArg2->n00)->b = 0;
        if (((Bits8_6_1*)&pArg2->n00)->b)
        {
            sub_000000014372FF30(&pArg1->nD8);
        }
        sub_000000014372F9B0(&pArg1->n80);
        return -5;
    }
    sub_000000014373B190((Object_14373B190_1*)(&((Object_143736590_2*)(&pArg1->n40))->n00), (Object_14373B190*)(&pArg2->n60), &pArg1->n80, 1);
    sub_000000014372F9B0(&pArg1->n80);
    nLocal3 = sub_0000000143737480(pArg1, nLocal1, nLocal2, nArg3);
    sub_000000014372F980(&pArg1->n80);
    if (pArg2->n04 == 3)
    {
        sub_000000014373B650((Object_14373B380*)(&pArg1->n40), (Object_14373B650*)(&pArg2->n60));
        ((Bits8_3_1*)&pArg2->n00)->b = 0;
        if (((Bits8_6_1*)&pArg2->n00)->b)
        {
            sub_000000014372FF30(&pArg1->nD8);
        }
        sub_000000014372F9B0(&pArg1->n80);
        return -5;
    }
    if (!nLocal3)
    {
        sub_000000014373B260((Object_14373B190_1*)(&((Object_143736590_2*)(&pArg1->n40))->n00), (Object_14373B190*)(&pArg2->n60), &pArg1->n80, 1);
        if (pArg2->n04 == 3)
        {
            if (pArg1->p50 == &pArg2->n60)
            {
                sub_000000014373B380((Object_14373B380*)(&((Object_143736590_2*)(&pArg1->n40))->n00), (Object_14373B380_1*)(&pArg1->nA8), &pArg1->n80, 1);
            }
            ((Bits8_3_1*)&pArg2->n00)->b = 0;
            if (((Bits8_6_1*)&pArg2->n00)->b)
            {
                sub_000000014372FF30(&pArg1->nD8);
            }
            sub_000000014372F9B0(&pArg1->n80);
            return -5;
        }
    }
    else
    {
        ((Bits8_3_1*)&pArg2->n00)->b = 0;
        sub_000000014373B650((Object_14373B380*)(&pArg1->n40), (Object_14373B650*)(&pArg2->n60));
        sub_0000000143736FF0((Object_143736FF0*)pArg1);
    }
    sub_000000014372F9B0(&pArg1->n80);
    return nLocal3;
}
