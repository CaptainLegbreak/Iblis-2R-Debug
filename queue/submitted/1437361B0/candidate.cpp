// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373B190;
struct Object_14373B190_1;
struct Object_14373B380;
struct Object_14373B380_1;
struct Object_1437361B0;
struct Object_1437361B0_1;
struct Object_1437361B0_2;
struct Object_1437361B0_3;
struct Bits8_2_1 { unsigned char : 2; unsigned char b : 1; };
struct Bits8_6_1 { unsigned char : 6; unsigned char b : 1; };
struct Object_1437361B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
};
struct Object_1437361B0_1
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    void* p70;                          // 0x70
    char _unk0x78[0x8];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x4F];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x2F];
    void* p108;                         // 0x108
};
struct Object_1437361B0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1437361B0_3
{
    void* p00;                          // 0x00
};
struct Interface_1437361B0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void* vf5();
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FF30(void*);   // 0x000000014372FF30
void sub_000000014373B260(Object_14373B190_1*, Object_14373B190*, void*, unsigned char);   // 0x000000014373B260
void sub_000000014373B380(Object_14373B380*, Object_14373B380_1*, void*, unsigned char);   // 0x000000014373B380

// 0x00000001437361B0
int sub_00000001437361B0(Object_1437361B0_1* pArg1, Object_1437361B0* pArg2, Object_1437361B0_3* pArg3)
{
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
    sub_000000014373B260((Object_14373B190_1*)(&((Object_1437361B0_2*)(&pArg1->n60))->n00), (Object_14373B190*)(&pArg2->n38), &pArg1->n80, 1);
    if (pArg2->n04 == 3)
    {
        if (pArg1->p70 == &pArg2->n38)
        {
            sub_000000014373B380((Object_14373B380*)(&pArg1->n60), 0, &pArg1->n80, 1);
        }
        ((Bits8_2_1*)&pArg2->n00)->b = 0;
        if (((Bits8_6_1*)&pArg2->n00)->b)
        {
            sub_000000014372FF30(&pArg1->nD8);
        }
        sub_000000014372F9B0(&pArg1->n80);
        return -5;
    }
    sub_000000014372F9B0(&pArg1->n80);
    sub_000000014372F980(&pArg1->n88);
    pArg3->p00 = ((Interface_1437361B0*)pArg1->p108)->vf5();
    return 0;
}
