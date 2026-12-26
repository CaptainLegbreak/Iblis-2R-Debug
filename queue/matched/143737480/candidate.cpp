// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143737480;
struct Object_143737480_1;
struct Object_143737480
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x7F];
    void* p108;                         // 0x108
};
struct Object_143737480_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Interface_143737480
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
void sub_000000014372FBB0(unsigned char);   // 0x000000014372FBB0

// 0x0000000143737480
int sub_0000000143737480(Object_143737480* pArg1, int nArg2, int nArg3, int nArg4)
{
    sub_000000014372F980(&pArg1->n88);
    int nLocal1 = 0;
    void* pLocal2 = ((Interface_143737480*)pArg1->p108)->vf5();
    sub_000000014372FBB0(nArg2 != -1 ? true : false);
    Object_143737480_1* pLocal3 = (Object_143737480_1*)pLocal2;
    alignas(2) unsigned short nLocal4 = 0xE4AA;
    pLocal3->n00 = sub_000000014372DF50(&nLocal4);
    unsigned short nLocal5 = 0;
    pLocal3->n02 = sub_000000014372DF50(&nLocal5);
    pLocal3->n04 = sub_000000014372DF70(&nArg2);
    pLocal3->n08 = sub_000000014372DF70(&nArg3);
    pLocal3->n0C = sub_000000014372DF70(&nArg4);
    int nLocal6 = 0;
    pLocal3->n10 = sub_000000014372DF70(&nLocal6);
    pLocal3->n14 = sub_000000014372DF70(&nArg4);
    unsigned char nLocal7 = (unsigned char)((Interface_143737480*)pArg1->p108)->vf6(32);
    if (nLocal7)
    {
        nLocal1 = 0;
    }
    else
    {
        nLocal1 = -5;
    }
    sub_000000014372F9B0(&pArg1->n88);
    return nLocal1;
}
