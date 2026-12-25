// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373B380;
struct Object_14373B380_1;
struct Object_143736980;
struct Object_143736980_1;
struct Object_143736980_2;
struct Bits8_3_1 { unsigned char : 3; unsigned char b : 1; };
struct Bits8_6_1 { unsigned char : 6; unsigned char b : 1; };
struct Object_143736980
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    char _unk0x48[0x38];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x2F];
    unsigned char nD8;                  // 0xD8
};
struct Object_143736980_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143736980_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
};

void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FBB0(unsigned char);   // 0x000000014372FBB0
void sub_000000014372FF30(void*);   // 0x000000014372FF30
void sub_000000014373B380(Object_14373B380*, Object_14373B380_1*, void*, unsigned char);   // 0x000000014373B380

// 0x0000000143736980
int sub_0000000143736980(Object_143736980* pArg1, Object_143736980_2* pArg2)
{
    sub_000000014372FBB0(pArg1->p40 == &pArg1->nA8 ? true : false);
    sub_000000014373B380((Object_14373B380*)(&((Object_143736980_1*)(&pArg1->p40))->n00), (Object_14373B380_1*)(&pArg1->nA8), &pArg1->n80, 1);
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
    else
    {
        return 0;
    }
}
