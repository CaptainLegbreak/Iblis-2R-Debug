// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143734830;
struct Object_143734830_1;
struct Object_143734830_2;
struct Bits8_0_1 { unsigned char b : 1; };
struct Bits8_1_1 { unsigned char : 1; unsigned char b : 1; };
struct Object_143734830
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_143734830_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_143734830_2
{
    int n00;                            // 0x00
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FBB0(unsigned char);   // 0x000000014372FBB0

// 0x0000000143734830
int sub_0000000143734830(Object_143734830* pArg1, Object_143734830_1* pArg2, Object_143734830_2* pArg3)
{
    sub_000000014372FBB0(pArg2 ? true : false);
    sub_000000014372FBB0(pArg3 ? true : false);
    sub_000000014372F980(&pArg1->n80);
    if (!((Bits8_0_1*)&pArg2->n00)->b)
    {
        sub_000000014372F9B0(&pArg1->n80);
        return -1;
    }
    if (pArg2->n04 == 2)
    {
        sub_000000014372F9B0(&pArg1->n80);
        return -4;
    }
    else
    {
        if (pArg2->n04 == 1)
        {
            sub_000000014372F9B0(&pArg1->n80);
            return -17;
        }
        else
        {
            if (pArg2->n04 == 3)
            {
                sub_000000014372F9B0(&pArg1->n80);
                return -18;
            }
        }
    }
    if (pArg3->n00 == -1)
    {
        sub_000000014372F9B0(&pArg1->n80);
        return -7;
    }
    sub_000000014372FBB0(!pArg2->n04 ? true : false);
    ((Bits8_1_1*)&pArg2->n00)->b = 1;
    pArg2->n08 = pArg3->n00;
    sub_000000014372F9B0(&pArg1->n80);
    return 0;
}
