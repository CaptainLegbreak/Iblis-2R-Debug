// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437336A0;
struct Object_1437336F0;
struct Object_143733920;
struct Object_1437339E0;
struct Object_143733A80;
struct Object_143733240;
struct Object_143733240_1;
struct Object_143733240_2;
struct Object_143733240_3;
struct Object_143733240
{
    char _unk0x00[0x7C48];
    unsigned char n7C48;                // 0x7C48
    char _unk0x7C49[0x7C3F];
    unsigned char nF888;                // 0xF888
    char _unk0xF889[0xFFF];
    unsigned char n10888;               // 0x10888
    char _unk0x10889[0x3];
    int n1088C;                         // 0x1088C
    char _unk0x10890[0x8];
    unsigned char n10898;               // 0x10898
    char _unk0x10899[0x1];
    unsigned short n1089A;              // 0x1089A
    int n1089C;                         // 0x1089C
    unsigned short n108A0;              // 0x108A0
    unsigned short n108A2;              // 0x108A2
    char _unk0x108A4[0x4];
    int n108A8;                         // 0x108A8
    char _unk0x108AC[0x4];
    unsigned char n108B0;               // 0x108B0
    char _unk0x108B1[0x27];
    unsigned char n108D8;               // 0x108D8
};
struct Object_143733240_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
};
struct Object_143733240_2
{
    void* p00;                          // 0x00
};
struct Object_143733240_3
{
    int n00;                            // 0x00
};

unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
int sub_000000014372DF70(void*);   // 0x000000014372DF70
void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FBB0(unsigned char);   // 0x000000014372FBB0
void sub_00000001437336A0(Object_1437336A0*, unsigned char);   // 0x00000001437336A0
bool sub_00000001437336F0(Object_1437336F0*, unsigned char);   // 0x00000001437336F0
void sub_0000000143733920(Object_143733920*, unsigned char);   // 0x0000000143733920
void sub_00000001437339E0(Object_1437339E0*, unsigned char);   // 0x00000001437339E0
void sub_0000000143733A80(Object_143733A80*);   // 0x0000000143733A80
unsigned char sub_000000014373ACD0(int, long long, int, int, int*);   // 0x000000014373ACD0
unsigned char sub_000000014373ADC0(int, long long, int, int, int*);   // 0x000000014373ADC0
unsigned short sub_000000014373AEA0();   // 0x000000014373AEA0

// 0x0000000143733240
bool sub_0000000143733240(Object_143733240* pArg1, Object_143733240_2* pArg2, Object_143733240_3* pArg3)
{
    sub_000000014372FBB0(pArg1->n10888);
    sub_000000014372F980(&pArg1->n108B0);
    if (pArg1->n1088C == -1)
    {
        sub_000000014372F9B0(&pArg1->n108B0);
        return false;
    }
    int nLocal1 = pArg1->n1088C;
    sub_00000001437336A0((Object_1437336A0*)pArg1, 170);
    sub_000000014372F9B0(&pArg1->n108B0);
    int nLocal2 = pArg1->n108A8;
    ++pArg1->n108A8;
    unsigned short nLocal3 = sub_000000014373AEA0();
    void* pLocal4;
    if ((unsigned long long)(unsigned int)nLocal3 > 12)
    {
        pLocal4 = (void*)((unsigned long long)(unsigned int)nLocal3 - 12);
    }
    else
    {
        pLocal4 = 0;
    }
    unsigned short nLocal5 = *(unsigned short*)((char*)&pLocal4 + 0);
    Object_143733240_1* pLocal6 = (Object_143733240_1*)(&pArg1->nF888);
    pLocal6->n00 = 170;
    unsigned short nLocal7 = 0;
    pLocal6->n02 = sub_000000014372DF50(&nLocal7);
    pLocal6->n04 = sub_000000014372DF70(&nLocal2);
    pLocal6->n08 = sub_000000014372DF50(&nLocal3);
    pLocal6->n0A = sub_000000014372DF50(&nLocal5);
    sub_000000014372F980(&pArg1->n108D8);
    int nLocal9;
    unsigned char nLocal8 = sub_000000014373ADC0(nLocal1, (long long)(&pArg1->nF888), (int)((unsigned long long)(unsigned int)nLocal5 + 12), 0, &nLocal9);
    sub_000000014372F9B0(&pArg1->n108D8);
    if (!nLocal8)
    {
        sub_000000014372F980(&pArg1->n108B0);
        sub_0000000143733A80((Object_143733A80*)pArg1);
        sub_00000001437339E0((Object_1437339E0*)pArg1, 170);
        sub_000000014372F9B0(&pArg1->n108B0);
        return false;
    }
    sub_000000014372F980(&pArg1->n108B0);
    nLocal8 = (unsigned char)sub_00000001437336F0((Object_1437336F0*)pArg1, 170);
    if (!nLocal8)
    {
        sub_0000000143733A80((Object_143733A80*)pArg1);
        sub_0000000143733920((Object_143733920*)pArg1, 170);
        sub_000000014372F9B0(&pArg1->n108B0);
        return false;
    }
    pArg1->n1089A = sub_000000014372DF50(&pArg1->n1089A);
    pArg1->n1089C = sub_000000014372DF70(&pArg1->n1089C);
    pArg1->n108A0 = sub_000000014372DF50(&pArg1->n108A0);
    pArg1->n108A2 = sub_000000014372DF50(&pArg1->n108A2);
    if (pArg1->n10898 != 170 || !pArg1->n1089A || pArg1->n108A2 < pArg1->n1089A || (unsigned long long)(unsigned int)pArg1->n108A2 > 0x7C34 || pArg1->n1089C != nLocal2)
    {
        sub_0000000143733A80((Object_143733A80*)pArg1);
        sub_0000000143733920((Object_143733920*)pArg1, 170);
        sub_000000014372F9B0(&pArg1->n108B0);
        return false;
    }
    sub_000000014372F9B0(&pArg1->n108B0);
    nLocal8 = sub_000000014373ACD0(nLocal1, (long long)(&pArg1->n7C48), pArg1->n108A2, 0, &nLocal9);
    sub_000000014372F980(&pArg1->n108B0);
    if (!nLocal8)
    {
        sub_0000000143733A80((Object_143733A80*)pArg1);
        sub_0000000143733920((Object_143733920*)pArg1, 170);
        sub_000000014372F9B0(&pArg1->n108B0);
        return false;
    }
    pArg2->p00 = &pArg1->n7C48;
    pArg3->n00 = pArg1->n1089A;
    sub_0000000143733920((Object_143733920*)pArg1, 170);
    sub_000000014372F9B0(&pArg1->n108B0);
    return true;
}
