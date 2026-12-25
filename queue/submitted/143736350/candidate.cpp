// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143736FF0;
struct Object_14373B380;
struct Object_14373B380_1;
struct Object_143736350;
struct Object_143736350_1;
struct Bits8_2_1 { unsigned char : 2; unsigned char b : 1; };
struct Bits8_6_1 { unsigned char : 6; unsigned char b : 1; };
struct Object_143736350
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
struct Object_143736350_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
};
struct Interface_143736350
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(int);
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FBB0(unsigned char);   // 0x000000014372FBB0
void sub_000000014372FF30(void*);   // 0x000000014372FF30
void sub_0000000143736FF0(Object_143736FF0*);   // 0x0000000143736FF0
void sub_000000014373B380(Object_14373B380*, Object_14373B380_1*, void*, unsigned char);   // 0x000000014373B380

// 0x0000000143736350
int sub_0000000143736350(Object_143736350* pArg1, Object_143736350_1* pArg2, unsigned int nArg3)
{
    sub_000000014372FBB0((unsigned long long)nArg3 >= 32 && (unsigned long long)nArg3 <= 0x7C20 ? true : false);
    unsigned char nLocal1 = (unsigned char)((Interface_143736350*)pArg1->p108)->vf6(nArg3);
    sub_000000014372F9B0(&pArg1->n88);
    sub_000000014372F980(&pArg1->n80);
    if (pArg2->n04 == 3)
    {
        sub_000000014373B380((Object_14373B380*)(&pArg1->n60), 0, &pArg1->n80, 1);
        ((Bits8_2_1*)&pArg2->n00)->b = 0;
        if (((Bits8_6_1*)&pArg2->n00)->b)
        {
            sub_000000014372FF30(&pArg1->nD8);
        }
        sub_000000014372F9B0(&pArg1->n80);
        return -5;
    }
    if (nLocal1)
    {
        return 0;
    }
    else
    {
        if (pArg1->p70 == &pArg2->n38)
        {
            sub_000000014373B380((Object_14373B380*)(&pArg1->n60), 0, &pArg1->n80, 1);
        }
        ((Bits8_2_1*)&pArg2->n00)->b = 0;
        sub_0000000143736FF0((Object_143736FF0*)pArg1);
        sub_000000014372F9B0(&pArg1->n80);
        return -5;
    }
}
