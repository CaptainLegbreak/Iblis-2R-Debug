// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373B0E0;
struct Object_14373B150;
struct Object_143734650;
struct Object_143734650_1;
struct Bits8_0_1 { unsigned char b : 1; };
struct Object_143734650
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x6F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x4F];
    unsigned char nD0;                  // 0xD0
};
struct Object_143734650_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                  // 0x88
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FBB0(unsigned char);   // 0x000000014372FBB0
void sub_0000000143737090(void*, void*, unsigned char);   // 0x0000000143737090
void sub_0000000143737620(void*, void*);   // 0x0000000143737620
void sub_0000000143738BD0(void*, void*, int);   // 0x0000000143738BD0
void sub_000000014373B0E0(Object_14373B0E0*);   // 0x000000014373B0E0
void sub_000000014373B150(Object_14373B150*);   // 0x000000014373B150

// 0x0000000143734650
int sub_0000000143734650(Object_143734650* pArg1, Object_143734650_1* pArg2)
{
    sub_000000014372FBB0(pArg2 ? true : false);
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 1;
    sub_000000014372F980(&pArg1->n80);
    if (!((Bits8_0_1*)&pArg2->n00)->b)
    {
        sub_000000014372F9B0(&pArg1->n80);
        return -1;
    }
    if (!pArg2->n04)
    {
        nLocal2 = 0;
    }
    if (pArg2->n04 == 2 || pArg2->n04 == 1)
    {
        nLocal1 = 1;
    }
    if (nLocal2)
    {
        sub_000000014372F9B0(&pArg1->n80);
        sub_000000014372F980(&pArg1->nD0);
        sub_000000014372F980(&pArg1->n80);
        sub_0000000143737090(pArg1, pArg2, 1);
        sub_000000014372F9B0(&pArg1->n80);
        sub_000000014372F9B0(&pArg1->nD0);
        sub_000000014372F980(&pArg1->n80);
    }
    if (nLocal1)
    {
        sub_0000000143737620(pArg1, pArg2);
    }
    ((Bits8_0_1*)&pArg2->n00)->b = 0;
    sub_0000000143738BD0(&pArg1->n10, &pArg2->n18, 24);
    sub_000000014373B150((Object_14373B150*)(&pArg2->n38));
    sub_000000014373B150((Object_14373B150*)(&pArg2->n60));
    sub_000000014373B0E0((Object_14373B0E0*)(&pArg2->n88));
    sub_000000014372F9B0(&pArg1->n80);
    return 0;
}
