// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143736FF0;
struct Object_14373B190;
struct Object_14373B190_1;
struct Object_14373B380;
struct Object_14373B380_1;
struct Object_143737620;
struct Object_143737620_1;
struct Object_143737620_2;
struct Object_143737620
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x56];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x7F];
    void* p108;                         // 0x108
};
struct Object_143737620_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x2B];
    unsigned char n38;                  // 0x38
};
struct Object_143737620_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Interface_143737620
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void* vf5();
    virtual bool vf6(int);
};

unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
int sub_000000014372DF70(void*);   // 0x000000014372DF70
void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_0000000143736FF0(Object_143736FF0*);   // 0x0000000143736FF0
void sub_000000014373B260(Object_14373B190_1*, Object_14373B190*, void*, unsigned char);   // 0x000000014373B260
void sub_000000014373B380(Object_14373B380*, Object_14373B380_1*, void*, unsigned char);   // 0x000000014373B380

struct Frame_143737620_1
{
    unsigned char nLocal8;
    unsigned short nLocal3;
    unsigned short nLocal4;
};

// 0x0000000143737620
void sub_0000000143737620(Object_143737620* pArg1, Object_143737620_1* pArg2)
{
    Frame_143737620_1 tFrame1;
    if (!pArg1->n09)
    {
        return;
    }
    sub_000000014373B260((Object_14373B190_1*)(&pArg1->n60), (Object_14373B190*)(&pArg2->n38), &pArg1->n80, 1);
    if (!pArg1->n09)
    {
        sub_000000014373B380((Object_14373B380*)(&pArg1->n60), 0, &pArg1->n80, 1);
        return;
    }
    sub_000000014372F9B0(&pArg1->n80);
    sub_000000014372F980(&pArg1->n88);
    void* pLocal1 = ((Interface_143737620*)pArg1->p108)->vf5();
    Object_143737620_2* pLocal2 = (Object_143737620_2*)pLocal1;
    tFrame1.nLocal3 = 0xE4AA;
    pLocal2->n00 = sub_000000014372DF50(&tFrame1.nLocal3);
    tFrame1.nLocal4 = 2;
    pLocal2->n02 = sub_000000014372DF50(&tFrame1.nLocal4);
    pLocal2->n04 = sub_000000014372DF70(&pArg2->n08);
    pLocal2->n08 = sub_000000014372DF70(&pArg2->n0C);
    int nLocal5 = 0;
    pLocal2->n0C = sub_000000014372DF70(&nLocal5);
    int nLocal6 = 0;
    pLocal2->n10 = sub_000000014372DF70(&nLocal6);
    int nLocal7 = 0;
    pLocal2->n14 = sub_000000014372DF70(&nLocal7);
    tFrame1.nLocal8 = (unsigned char)((Interface_143737620*)pArg1->p108)->vf6(32);
    sub_000000014372F9B0(&pArg1->n88);
    sub_000000014372F980(&pArg1->n80);
    sub_000000014373B380((Object_14373B380*)(&pArg1->n60), 0, &pArg1->n80, 1);
    if (!tFrame1.nLocal8)
    {
        sub_0000000143736FF0((Object_143736FF0*)pArg1);
    }
}
