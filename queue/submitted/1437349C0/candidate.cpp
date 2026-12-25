// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437361B0;
struct Object_1437361B0_1;
struct Object_1437361B0_3;
struct Object_1437364F0;
struct Object_1437364F0_1;
struct Object_1437349C0;
struct Object_1437349C0_1;
struct Object_1437349C0_2;
struct Bits8_0_1 { unsigned char b : 1; };
struct Bits8_1_1 { unsigned char : 1; unsigned char b : 1; };
struct Bits8_2_1 { unsigned char : 2; unsigned char b : 1; };
struct Bits8_4_1 { unsigned char : 4; unsigned char b : 1; };
struct Object_1437349C0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x5F];
    unsigned char n80;                  // 0x80
};
struct Object_1437349C0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    char _unk0x10[0x18];
    unsigned char n28;                  // 0x28
};
struct Object_1437349C0_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};

unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
int sub_000000014372DF70(void*);   // 0x000000014372DF70
void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FBB0(unsigned char);   // 0x000000014372FBB0
int sub_00000001437361B0(Object_1437361B0_1*, Object_1437361B0*, Object_1437361B0_3*);   // 0x00000001437361B0
int sub_0000000143736350(void*, void*, int);   // 0x0000000143736350
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001437364F0(Object_1437364F0*, Object_1437364F0_1*);   // 0x00000001437364F0
void sub_0000000143738A40(void*);   // 0x0000000143738A40
void sub_0000000143738AA0(void*, void*, int);   // 0x0000000143738AA0

// 0x00000001437349C0
int sub_00000001437349C0(Object_1437349C0* pArg1, Object_1437349C0_1* pArg2)
{
    void* pLocal2 = 0;
    sub_000000014372FBB0(pArg2 ? true : false);
    sub_000000014372F980(&pArg1->n80);
    if (!((Bits8_0_1*)&pArg2->n00)->b)
    {
        sub_000000014372F9B0(&pArg1->n80);
        return -1;
    }
    if (!((Bits8_1_1*)&pArg2->n00)->b)
    {
        sub_000000014372F9B0(&pArg1->n80);
        return -2;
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
    sub_000000014372FBB0(!pArg2->n04 ? true : false);
    pArg2->n04 = 1;
    pArg2->n0C = -1;
    ((Bits8_4_1*)&pArg2->n00)->b = 0;
    sub_0000000143738A40(&pArg2->n28);
    sub_0000000143738AA0(&pArg1->n20, &pArg2->n28, 40);
    ((Bits8_2_1*)&pArg2->n00)->b = 1;
    int nLocal1 = sub_00000001437361B0((Object_1437361B0_1*)pArg1, (Object_1437361B0*)pArg2, (Object_1437361B0_3*)(&pLocal2));
    if (nLocal1 < 0)
    {
        return nLocal1;
    }
    Object_1437349C0_2* pLocal3 = (Object_1437349C0_2*)pLocal2;
    pLocal3->n00 = sub_000000014372DF50((void*)&(const unsigned short&)(unsigned short)(0xE4AA));
    pLocal3->n02 = sub_000000014372DF50((void*)&(const unsigned short&)(unsigned short)(1));
    pLocal3->n04 = sub_000000014372DF70(&pArg2->n08);
    pLocal3->n08 = sub_000000014372DF70(&pArg2->n0C);
    pLocal3->n0C = sub_000000014372DF70((void*)&(const int&)(int)(0));
    pLocal3->n10 = sub_000000014372DF70((void*)&(const int&)(int)(0));
    pLocal3->n14 = sub_000000014372DF70((void*)&(const int&)(int)(0));
    nLocal1 = sub_0000000143736350(pArg1, pArg2, 32);
    if (nLocal1 < 0)
    {
        return nLocal1;
    }
    nLocal1 = sub_00000001437364F0((Object_1437364F0*)pArg1, (Object_1437364F0_1*)pArg2);
    if (nLocal1 < 0)
    {
        return nLocal1;
    }
    ((Bits8_2_1*)&pArg2->n00)->b = 0;
    sub_000000014372F9B0(&pArg1->n80);
    return 0;
}
