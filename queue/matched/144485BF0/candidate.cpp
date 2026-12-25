// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443ECA00_3;
struct Object_1444850A0;
struct Object_1444850A0_1;
struct Object_144485BF0;
struct Object_144485BF0_1;
struct Object_144485BF0_2;
struct Object_144485BF0_3;
struct Object_144485BF0_4;
struct Object_144485BF0
{
    char _unk0x00[0x13080];
    unsigned char n13080;               // 0x13080
    char _unk0x13081[0xF60];
    unsigned char n13FE1;               // 0x13FE1
    char _unk0x13FE2[0x446];
    int n14428;                         // 0x14428
    char _unk0x1442C[0x6374];
    unsigned char n1A7A0;               // 0x1A7A0
    char _unk0x1A7A1[0x225F];
    unsigned char n1CA00;               // 0x1CA00
    char _unk0x1CA01[0x70BF];
    int n23AC0;                         // 0x23AC0
};
struct Object_144485BF0_1
{
    char _unk0x00[0xBB4];
    int nBB4;                           // 0xBB4
    int nBB8;                           // 0xBB8
    int nBBC;                           // 0xBBC
    int nBC0;                           // 0xBC0
    char _unk0xBC4[0x2C];
    void* pBF0;                         // 0xBF0
};
struct Object_144485BF0_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    int a0C[16];
    unsigned char n4C;                  // 0x4C
};
struct Object_144485BF0_3
{
    char _unk0x00[0x9];
};
struct Object_144485BF0_4
{
    char _unk0x00[0x5A];
};

extern char g_0000000148A2E28C[];   // 0x0000000148A2E28C
extern char g_0000000148A2E3F8[];   // 0x0000000148A2E3F8
extern Object_1443ECA00_3 g_0000000148A2E440[];   // 0x0000000148A2E440
void sub_00000001443EB510(void*, int, int);   // 0x00000001443EB510
void sub_0000000144482AD0(void*, int, int);   // 0x0000000144482AD0
int sub_0000000144483010(void*, int);   // 0x0000000144483010
int sub_00000001444830B0(void*, int, int);   // 0x00000001444830B0
void sub_0000000144484BD0(void*, int, void*);   // 0x0000000144484BD0
void sub_0000000144484C20(void*, int, void*);   // 0x0000000144484C20
void sub_0000000144484C70(void*, int, void*);   // 0x0000000144484C70
void sub_00000001444850A0(void*, Object_1444850A0_1*, Object_1444850A0*);   // 0x00000001444850A0

// 0x0000000144485BF0
void sub_0000000144485BF0(Object_144485BF0* pArg1)
{
    void* pLocal1 = &pArg1->n1CA00;
    Object_144485BF0_1* pLocal2 = (Object_144485BF0_1*)(&pArg1->n1A7A0);
    Object_144485BF0_2* pLocal3 = (Object_144485BF0_2*)pLocal2->pBF0;
    int nLocal4 = -1;
    int nLocal5 = 0;
    if (pLocal2->nBC0)
    {
        int nLocal6 = pLocal2->nBB4 * pLocal2->nBB8;
        nLocal5 = (nLocal6 - pArg1->n14428) * 256 / nLocal6;
        if (nLocal5 <= 1)
        {
            nLocal5 = 1;
        }
        if (nLocal5 >= 255)
        {
            nLocal5 = 255;
        }
        pArg1->n23AC0 = nLocal5;
        sub_00000001443EB510(pLocal1, nLocal5, 8);
    }
    while ((++nLocal4, nLocal4 < pLocal2->nBB4))
    {
        int nLocal7 = -1;
        while ((++nLocal7, nLocal7 < pLocal2->nBB8))
        {
            int nLocal8 = pLocal3->n00;
            if (pArg1->n13FE1)
            {
                sub_00000001444850A0(pLocal1, (Object_1444850A0_1*)(&pLocal3->n00), (Object_1444850A0*)(&pArg1->n13080));
            }
            if (pLocal2->nBC0)
            {
                sub_0000000144482AD0(pLocal1, pLocal3->n09, nLocal5);
            }
            sub_0000000144484BD0(pLocal1, nLocal8, g_0000000148A2E3F8);
            if (nLocal8 == 4)
            {
                int nLocal9 = pLocal2->nBBC;
                int nLocal10 = 0;
                do
                {
                    int nLocal11 = sub_00000001444830B0(pLocal3, nLocal10, nLocal9);
                    int nLocal12 = sub_0000000144483010(pLocal3, nLocal10);
                    int nLocal13 = pLocal3->a0C[nLocal10];
                    sub_0000000144484C70(pLocal1, nLocal13, (Object_144485BF0_3*)((Object_144485BF0_4*)g_0000000148A2E440 + nLocal11) + nLocal12);
                    ++nLocal10;
                } while (nLocal10 < 16);
            }
            int nLocal14 = pLocal3->n01;
            sub_0000000144484C20(pLocal1, nLocal14, g_0000000148A2E28C);
            pLocal3 = (Object_144485BF0_2*)(&pLocal3->n4C);
        }
        pLocal3 = (Object_144485BF0_2*)(&pLocal3->n4C);
    }
}
