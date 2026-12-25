// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143736070;
struct Object_143736070_1;
struct Object_143736070_2;
struct Bits8_0_1 { unsigned char b : 1; };
struct Bits8_3_1 { unsigned char : 3; unsigned char b : 1; };
struct Bits8_4_1 { unsigned char : 4; unsigned char b : 1; };
struct Object_143736070
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x76];
    unsigned char n80;                  // 0x80
};
struct Object_143736070_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    long long a08[1];
};
struct Object_143736070_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FBB0(unsigned char);   // 0x000000014372FBB0

// 0x0000000143736070
int sub_0000000143736070(Object_143736070* pArg1, Object_143736070_1* pArg2)
{
    sub_000000014372FBB0(pArg2 ? true : false);
    int nLocal1 = 0;
    sub_000000014372F980(&pArg1->n80);
    pArg2->n00 = 0;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < 32; ++nLocal2)
    {
        Object_143736070_2* pLocal3 = (Object_143736070_2*)pArg2->a08[nLocal2];
        if (pLocal3 && (!pArg1->n09 || !((Bits8_0_1*)&pLocal3->n00)->b || pLocal3->n04 == 3 || (!((Bits8_3_1*)&pLocal3->n00)->b && ((Bits8_4_1*)&pLocal3->n00)->b)))
        {
            pArg2->n00 |= 1 << nLocal2;
            ++nLocal1;
        }
    }
    sub_000000014372F9B0(&pArg1->n80);
    return nLocal1;
}
