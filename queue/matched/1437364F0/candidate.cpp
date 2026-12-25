// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373B380;
struct Object_14373B380_1;
struct Object_1437364F0;
struct Object_1437364F0_1;
struct Bits8_2_1 { unsigned char : 2; unsigned char b : 1; };
struct Bits8_6_1 { unsigned char : 6; unsigned char b : 1; };
struct Object_1437364F0
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x57];
    unsigned char nD8;                  // 0xD8
};
struct Object_1437364F0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
};

void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FF30(void*);   // 0x000000014372FF30
void sub_000000014373B380(Object_14373B380*, Object_14373B380_1*, void*, unsigned char);   // 0x000000014373B380

// 0x00000001437364F0
int sub_00000001437364F0(Object_1437364F0* pArg1, Object_1437364F0_1* pArg2)
{
    sub_000000014373B380((Object_14373B380*)(&pArg1->n60), 0, &pArg1->n80, 1);
    if (pArg2->n04 == 3)
    {
        ((Bits8_2_1*)&pArg2->n00)->b = 0;
        if (((Bits8_6_1*)&pArg2->n00)->b)
        {
            sub_000000014372FF30(&pArg1->nD8);
        }
        sub_000000014372F9B0(&pArg1->n80);
        return -5;
    }
    else
    {
        return 0;
    }
}
