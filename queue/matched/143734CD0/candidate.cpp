// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437361B0;
struct Object_1437361B0_1;
struct Object_1437361B0_3;
struct Object_143736350;
struct Object_143736350_1;
struct Object_1437364F0;
struct Object_1437364F0_1;
struct Object_143736590;
struct Object_143736590_1;
struct Object_143736870;
struct Object_143736870_1;
struct Object_143736870_3;
struct Object_143736870_4;
struct Object_143736980;
struct Object_143736980_2;
struct Object_143738AA0;
struct Object_143738AA0_1;
struct Object_14373B190;
struct Object_14373B190_1;
struct Object_14373B380;
struct Object_14373B380_1;
struct Object_143734CD0;
struct Object_143734CD0_1;
struct Object_143734CD0_2;
struct Object_143734CD0_3;
struct Object_143734CD0_4;
struct Bits8_0_1 { unsigned char b : 1; };
struct Bits8_2_1 { unsigned char : 2; unsigned char b : 1; };
struct Bits8_3_1 { unsigned char : 3; unsigned char b : 1; };
struct Bits8_4_1 { unsigned char : 4; unsigned char b : 1; };
struct Bits8_5_1 { unsigned char : 5; unsigned char b : 1; };
struct Object_143734CD0
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x26];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x4F];
    unsigned char n80;                  // 0x80
};
struct Object_143734CD0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x18];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x37];
    unsigned char n60;                  // 0x60
};
struct Object_143734CD0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x7B];
    unsigned char n88;                  // 0x88
    char _unk0x89[0xF];
    void* p98;                          // 0x98
};
struct Object_143734CD0_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_143734CD0_4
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
int sub_0000000143736350(Object_143736350*, Object_143736350_1*, unsigned int);   // 0x0000000143736350
int sub_00000001437364F0(Object_1437364F0*, Object_1437364F0_1*);   // 0x00000001437364F0
int sub_0000000143736590(Object_143736590_1*, Object_143736590*, int);   // 0x0000000143736590
int sub_0000000143736870(Object_143736870_1*, Object_143736870*, Object_143736870_3*, Object_143736870_4*);   // 0x0000000143736870
int sub_0000000143736980(Object_143736980*, Object_143736980_2*);   // 0x0000000143736980
void sub_0000000143738A40(void*);   // 0x0000000143738A40
void sub_0000000143738AA0(Object_143738AA0_1*, Object_143738AA0*, unsigned int);   // 0x0000000143738AA0
void sub_000000014373B260(Object_14373B190_1*, Object_14373B190*, void*, unsigned char);   // 0x000000014373B260
void sub_000000014373B380(Object_14373B380*, Object_14373B380_1*, void*, unsigned char);   // 0x000000014373B380

struct Frame_143734CD0_1
{
    unsigned short nLocal10;
    unsigned short nLocal11;
};

// 0x0000000143734CD0
int sub_0000000143734CD0(Object_143734CD0* pArg1, Object_143734CD0_2* pArg2, Object_143734CD0_1* pArg3)
{
    Frame_143734CD0_1 tFrame1;
    sub_000000014372FBB0(pArg2 ? true : false);
    sub_000000014372FBB0(pArg3 ? true : false);
    void* pLocal3 = 0;
    int nLocal2 = 0;
    sub_000000014372F980(&pArg1->n80);
    if (!((Bits8_0_1*)&pArg3->n00)->b)
    {
        sub_000000014372F9B0(&pArg1->n80);
        return -1;
    }
    if (pArg3->n04 == 2)
    {
        sub_000000014372F9B0(&pArg1->n80);
        return -4;
    }
    else
    {
        if (pArg3->n04 == 1)
        {
            sub_000000014372F9B0(&pArg1->n80);
            return -17;
        }
        else
        {
            if (pArg3->n04 == 3)
            {
                sub_000000014372F9B0(&pArg1->n80);
                return -18;
            }
        }
    }
    sub_000000014372FBB0(!pArg3->n04 ? true : false);
    if (!((Bits8_0_1*)&pArg2->n00)->b)
    {
        sub_000000014372F9B0(&pArg1->n80);
        return -1;
    }
    if (pArg2->n04 != 1)
    {
        sub_000000014372F9B0(&pArg1->n80);
        return -16;
    }
    sub_000000014373B260((Object_14373B190_1*)(&pArg2->n88), (Object_14373B190*)(&pArg3->n60), &pArg1->n80, 1);
    if (pArg2->n04 == 3)
    {
        if (pArg2->p98 == &pArg3->n60)
        {
            sub_000000014373B380((Object_14373B380*)(&pArg2->n88), 0, &pArg1->n80, 1);
        }
        sub_000000014372F9B0(&pArg1->n80);
        return -5;
    }
    ((Bits8_3_1*)&pArg2->n00)->b = 1;
    int nLocal1 = sub_0000000143736590((Object_143736590_1*)pArg1, (Object_143736590*)pArg2, 0);
    if (nLocal1 < 0)
    {
        sub_000000014373B380((Object_14373B380*)(&pArg2->n88), 0, &pArg1->n80, 0);
        return nLocal1;
    }
    unsigned int nLocal5;
    void* pLocal4;
    nLocal1 = sub_0000000143736870((Object_143736870_1*)pArg1, (Object_143736870*)pArg2, (Object_143736870_3*)(&pLocal4), (Object_143736870_4*)(&nLocal5));
    if (nLocal1 < 0)
    {
        sub_000000014373B380((Object_14373B380*)(&pArg2->n88), 0, &pArg1->n80, 0);
        return nLocal1;
    }
    int nLocal6 = -1;
    Object_143734CD0_3* pLocal7 = (Object_143734CD0_3*)pLocal4;
    if ((unsigned long long)nLocal5 == 32 && pLocal7->n00 == 0xE4AB && pLocal7->n02 == 1 && pLocal7->n04 == pArg2->n08 && !pLocal7->n0C && !pLocal7->n10 && !pLocal7->n14)
    {
        nLocal6 = pLocal7->n08;
    }
    else
    {
        nLocal2 = -6;
    }
    pArg3->n08 = pArg2->n08;
    pArg3->n0C = nLocal6;
    pArg3->n04 = 2;
    ((Bits8_5_1*)&pArg3->n00)->b = 1;
    sub_0000000143738A40(&pArg3->n28);
    sub_0000000143738AA0((Object_143738AA0_1*)(&pArg1->n30), (Object_143738AA0*)(&pArg3->n28), 40);
    unsigned char nLocal8 = 0;
    nLocal1 = sub_0000000143736980((Object_143736980*)pArg1, (Object_143736980_2*)pArg2);
    if (nLocal1 < 0)
    {
        if (pArg1->n09)
        {
            nLocal8 = 1;
        }
        else
        {
            sub_000000014373B380((Object_14373B380*)(&pArg2->n88), 0, &pArg1->n80, 0);
            return nLocal1;
        }
    }
    if (!nLocal8)
    {
        ((Bits8_3_1*)&pArg2->n00)->b = 0;
        ((Bits8_4_1*)&pArg2->n00)->b = 0;
        ((Bits8_2_1*)&pArg2->n00)->b = 1;
        nLocal1 = sub_00000001437361B0((Object_1437361B0_1*)pArg1, (Object_1437361B0*)pArg2, (Object_1437361B0_3*)(&pLocal3));
        if (nLocal1 < 0)
        {
            if (pArg1->n09)
            {
                nLocal8 = 1;
            }
            else
            {
                sub_000000014373B380((Object_14373B380*)(&pArg2->n88), 0, &pArg1->n80, 0);
                return nLocal1;
            }
        }
    }
    if (!nLocal8)
    {
        Object_143734CD0_4* pLocal9 = (Object_143734CD0_4*)pLocal3;
        tFrame1.nLocal10 = 0xE4AA;
        pLocal9->n00 = sub_000000014372DF50(&tFrame1.nLocal10);
        tFrame1.nLocal11 = 1;
        pLocal9->n02 = sub_000000014372DF50(&tFrame1.nLocal11);
        pLocal9->n04 = sub_000000014372DF70(&pArg2->n08);
        pLocal9->n08 = sub_000000014372DF70(&pArg2->n0C);
        int nLocal12 = 0;
        pLocal9->n0C = sub_000000014372DF70(&nLocal12);
        int nLocal13 = 0;
        pLocal9->n10 = sub_000000014372DF70(&nLocal13);
        int nLocal14 = 0;
        pLocal9->n14 = sub_000000014372DF70(&nLocal14);
    }
    if (!nLocal8)
    {
        nLocal1 = sub_0000000143736350((Object_143736350*)pArg1, (Object_143736350_1*)pArg2, 32);
        if (nLocal1 < 0)
        {
            if (pArg1->n09)
            {
                nLocal8 = 1;
            }
            else
            {
                sub_000000014373B380((Object_14373B380*)(&pArg2->n88), 0, &pArg1->n80, 0);
                return nLocal1;
            }
        }
    }
    if (!nLocal8)
    {
        nLocal1 = sub_00000001437364F0((Object_1437364F0*)pArg1, (Object_1437364F0_1*)pArg2);
        if (nLocal1 < 0)
        {
            if (pArg1->n09)
            {
                nLocal8 = 1;
            }
            else
            {
                sub_000000014373B380((Object_14373B380*)(&pArg2->n88), 0, &pArg1->n80, 0);
                return nLocal1;
            }
        }
    }
    if (!nLocal8)
    {
        ((Bits8_2_1*)&pArg2->n00)->b = 0;
    }
    sub_000000014373B380((Object_14373B380*)(&pArg2->n88), 0, &pArg1->n80, 1);
    sub_000000014372F9B0(&pArg1->n80);
    return nLocal2;
}
