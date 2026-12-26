// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437361B0;
struct Object_1437361B0_1;
struct Object_1437361B0_3;
struct Object_143736350;
struct Object_143736350_1;
struct Object_1437364F0;
struct Object_1437364F0_1;
struct Object_143735CB0;
struct Object_143735CB0_1;
struct Object_143735CB0_2;
struct Bits8_0_1 { unsigned char b : 1; };
struct Bits8_2_1 { unsigned char : 2; unsigned char b : 1; };
struct Object_143735CB0
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_143735CB0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};
struct Object_143735CB0_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
};

unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
int sub_000000014372DF70(void*);   // 0x000000014372DF70
void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FBB0(unsigned char);   // 0x000000014372FBB0
int sub_00000001437361B0(Object_1437361B0_1*, Object_1437361B0*, Object_1437361B0_3*);   // 0x00000001437361B0
int sub_0000000143736350(Object_143736350*, Object_143736350_1*, unsigned int);   // 0x0000000143736350
int sub_00000001437364F0(Object_1437364F0*, Object_1437364F0_1*);   // 0x00000001437364F0
extern "C" void* memcpy(void*, const void*, unsigned long long);

struct Frame_143735CB0_1
{
    unsigned short nLocal7;
    unsigned short nLocal8;
};

// 0x0000000143735CB0
int sub_0000000143735CB0(Object_143735CB0* pArg1, Object_143735CB0_1* pArg2, void* pArg3, int nArg4, int nArg5)
{
    Frame_143735CB0_1 tFrame1;
    sub_000000014372FBB0(pArg2 ? true : false);
    sub_000000014372FBB0(pArg3 ? true : false);
    sub_000000014372FBB0(nArg4 > 0 ? true : false);
    sub_000000014372FBB0(!nArg5 ? true : false);
    sub_000000014372F980(&pArg1->n80);
    if (!((Bits8_0_1*)&pArg2->n00)->b)
    {
        sub_000000014372F9B0(&pArg1->n80);
        return -1;
    }
    if (!pArg2->n04)
    {
        sub_000000014372F9B0(&pArg1->n80);
        return -3;
    }
    else
    {
        if (pArg2->n04 == 3)
        {
            sub_000000014372F9B0(&pArg1->n80);
            return -5;
        }
        else
        {
            if (pArg2->n04 == 1)
            {
                sub_000000014372F9B0(&pArg1->n80);
                return -17;
            }
        }
    }
    sub_000000014372FBB0(pArg2->n04 == 2 ? true : false);
    if (((Bits8_2_1*)&pArg2->n00)->b)
    {
        sub_000000014372F9B0(&pArg1->n80);
        return -8;
    }
    ((Bits8_2_1*)&pArg2->n00)->b = 1;
    unsigned int nLocal2 = 0;
    unsigned int nLocal3 = nArg4;
    while (nLocal3 > 0)
    {
        void* pLocal4;
        int nLocal1 = sub_00000001437361B0((Object_1437361B0_1*)pArg1, (Object_1437361B0*)pArg2, (Object_1437361B0_3*)(&pLocal4));
        if (nLocal1 < 0)
        {
            return nLocal1;
        }
        unsigned int nLocal5 = nLocal3 > 0x7C00 ? 0x7C00 : nLocal3;
        Object_143735CB0_2* pLocal6 = (Object_143735CB0_2*)pLocal4;
        tFrame1.nLocal7 = 0xE4AA;
        pLocal6->n00 = sub_000000014372DF50(&tFrame1.nLocal7);
        tFrame1.nLocal8 = 3;
        pLocal6->n02 = sub_000000014372DF50(&tFrame1.nLocal8);
        pLocal6->n04 = sub_000000014372DF70(&pArg2->n08);
        pLocal6->n08 = sub_000000014372DF70(&pArg2->n0C);
        pLocal6->n0C = sub_000000014372DF70(&nLocal5);
        pLocal6->n10 = sub_000000014372DF70(&nLocal2);
        int nLocal9 = nArg4;
        pLocal6->n14 = sub_000000014372DF70(&nLocal9);
        memcpy(&pLocal6->n20, &((char*)pArg3)[nLocal2], (unsigned long long)nLocal5);
        nLocal1 = sub_0000000143736350((Object_143736350*)pArg1, (Object_143736350_1*)pArg2, (unsigned int)((unsigned long long)nLocal5 + 32));
        if (nLocal1 < 0)
        {
            return nLocal1;
        }
        nLocal1 = sub_00000001437364F0((Object_1437364F0*)pArg1, (Object_1437364F0_1*)pArg2);
        if (nLocal1 < 0)
        {
            return nLocal1;
        }
        nLocal2 += nLocal5;
        nLocal3 -= nLocal5;
    }
    ((Bits8_2_1*)&pArg2->n00)->b = 0;
    sub_000000014372F9B0(&pArg1->n80);
    return nLocal2;
}
