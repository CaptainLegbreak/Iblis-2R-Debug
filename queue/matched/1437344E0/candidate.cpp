// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373B050;
struct Object_14373B090;
struct Object_1437344E0;
struct Object_1437344E0_1;
struct Bits8_0_1 { unsigned char b : 1; };
struct Bits8_1_1 { unsigned char : 1; unsigned char b : 1; };
struct Bits8_2_1 { unsigned char : 2; unsigned char b : 1; };
struct Bits8_3_1 { unsigned char : 3; unsigned char b : 1; };
struct Bits8_4_1 { unsigned char : 4; unsigned char b : 1; };
struct Bits8_5_1 { unsigned char : 5; unsigned char b : 1; };
struct Bits8_6_1 { unsigned char : 6; unsigned char b : 1; };
struct Object_1437344E0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x6F];
    unsigned char n80;                  // 0x80
};
struct Object_1437344E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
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
void sub_0000000143738A40(void*);   // 0x0000000143738A40
void sub_0000000143738AA0(void*, void*, int);   // 0x0000000143738AA0
void sub_000000014373B050(Object_14373B050*);   // 0x000000014373B050
void sub_000000014373B090(Object_14373B090*);   // 0x000000014373B090

// 0x00000001437344E0
int sub_00000001437344E0(Object_1437344E0* pArg1, Object_1437344E0_1* pArg2)
{
    sub_000000014372FBB0(pArg2 ? true : false);
    sub_000000014372F980(&pArg1->n80);
    ((Bits8_0_1*)&pArg2->n00)->b = 1;
    ((Bits8_1_1*)&pArg2->n00)->b = 0;
    ((Bits8_2_1*)&pArg2->n00)->b = 0;
    ((Bits8_3_1*)&pArg2->n00)->b = 0;
    ((Bits8_4_1*)&pArg2->n00)->b = 0;
    ((Bits8_6_1*)&pArg2->n00)->b = 0;
    ((Bits8_5_1*)&pArg2->n00)->b = 0;
    pArg2->n04 = 0;
    pArg2->n08 = -1;
    pArg2->n0C = -1;
    pArg2->n10 = 0;
    sub_0000000143738A40(&pArg2->n18);
    sub_0000000143738AA0(&pArg1->n10, &pArg2->n18, 24);
    sub_000000014373B090((Object_14373B090*)(&pArg2->n38));
    sub_000000014373B090((Object_14373B090*)(&pArg2->n60));
    sub_000000014373B050((Object_14373B050*)(&pArg2->n88));
    sub_000000014372F9B0(&pArg1->n80);
    return 0;
}
