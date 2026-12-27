// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444E7B30;
struct Object_1444E7B30_1;
struct Object_1444E7B30_2;
struct Object_1444E7B30_3;
struct Object_1444E7B30
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x45F3];
    int n2D404;                         // 0x2D404
    char _unk0x2D408[0x3C];
    int n2D444;                         // 0x2D444
    char _unk0x2D448[0xDC];
    int n2D524;                         // 0x2D524
    char _unk0x2D528[0x84978];
    int nB1EA0;                         // 0xB1EA0
    char _unk0xB1EA4[0x30C];
    int nB21B0;                         // 0xB21B0
    char _unk0xB21B4[0xC60];
    int nB2E14;                         // 0xB2E14
    char _unk0xB2E18[0x4];
    int nB2E1C;                         // 0xB2E1C
    int nB2E20;                         // 0xB2E20
    int nB2E24;                         // 0xB2E24
    char _unk0xB2E28[0x9894];
    int nBC6BC;                         // 0xBC6BC
};
struct Object_1444E7B30_3
{
    long long _unk0x00[14];
};
struct Object_1444E7B30_1
{
    char _unk0x00[0x1F0];
    Object_1444E7B30_3 a1F0[2];
    char _unk0x2D0[0x64];
    int n334;                           // 0x334
    int n338;                           // 0x338
};
struct Object_1444E7B30_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x4];
    int n24;                            // 0x24
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x3];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x4];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    char _unk0x64[0x4];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    char _unk0x70[0x4];
    int n74;                            // 0x74
    char _unk0x78[0x1];
    unsigned char n79;                  // 0x79
    unsigned char n7A;                  // 0x7A
    char _unk0x7B[0x1];
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    char _unk0x94[0x28];
    int nBC;                            // 0xBC
    char _unk0xC0[0x14];
    int nD4;                            // 0xD4
    int nD8;                            // 0xD8
    int nDC;                            // 0xDC
    int nE0;                            // 0xE0
    int nE4;                            // 0xE4
    int aE8[4];
    int aF8[4];
    int a108[13];
    int n13C;                           // 0x13C
    int n140;                           // 0x140
    int n144;                           // 0x144
    int n148;                           // 0x148
    int n14C;                           // 0x14C
    int a150[13];
    int n184;                           // 0x184
    char _unk0x188[0x4];
    unsigned char n18C;                 // 0x18C
    char _unk0x18D[0x7];
    int n194;                           // 0x194
    char _unk0x198[0x20];
    int n1B8;                           // 0x1B8
    char _unk0x1BC[0x4];
    int n1C0;                           // 0x1C0
    int n1C4;                           // 0x1C4
    int n1C8;                           // 0x1C8
    int n1CC;                           // 0x1CC
    int n1D0;                           // 0x1D0
    int n1D4;                           // 0x1D4
};

int sub_00000001444E6220(void*);   // 0x00000001444E6220
int sub_00000001444E6280(void*);   // 0x00000001444E6280
void* sub_00000001444E6DE0(void*, unsigned char);   // 0x00000001444E6DE0

extern int g_0000000148A49428[];   // 0x0000000148A49428

// 0x00000001444E7B30
void sub_00000001444E7B30(Object_1444E7B30* pArg1, Object_1444E7B30_2* pArg2, int nArg3, int nArg4)
{
    Object_1444E7B30_1* pLocal1 = (Object_1444E7B30_1*)(&pArg1->n28E10);
    int nLocal2 = !pLocal1->n338;
    int nLocal3 = nLocal2 ? 0 : pArg1->nB1EA0;
    pArg2->n28 = 0;
    pArg2->n30 = 1;
    pArg2->n184 = 1;
    pArg2->n8C = 0;
    pArg2->n90 = 0x7FFFFFFF;
    if (nArg3 >= 1)
    {
        pArg2->n48 = 1;
        pArg2->n44 = 0;
        pArg2->n6C = !sub_00000001444E6280(pLocal1);
        pArg2->n68 = 1;
        pArg2->n50 = sub_00000001444E6280(pLocal1) ? 0 : 1;
        pArg2->n13C = 1;
        pArg2->n88 = 1;
        pArg2->nBC = 1;
        pArg2->n08 = 1;
        pArg2->n30 = 2;
        pArg2->aE8[3] = 7;
        pArg2->aF8[3] = 7;
        pArg2->aF8[2] = 7;
    }
    if (nArg3 >= 2)
    {
        pArg2->nE0 = !pLocal1->n338 ? 0 : 58;
        pArg2->nBC = 2;
        pArg2->n5C = pArg1->nB2E20 == 1;
        if (pArg2->n5C == 1 && (pArg1->nBC6BC == 1 || pArg1->n2D444 == 2))
        {
            char nLocal4 = 1;
            for (; nLocal4 <= 3; ++nLocal4)
            {
                void* pLocal5 = sub_00000001444E6DE0(pArg1, (unsigned char)nLocal4);
                if (pLocal5 && pArg1->nB21B0 & g_0000000148A49428[(long long)nLocal4])
                {
                    void* pLocal6 = &pLocal1->a1F0[nLocal4 - 1];
                    if (sub_00000001444E6220(pLocal6))
                    {
                        pArg2->n5C = 0;
                    }
                }
            }
        }
        pArg2->nE4 = 50;
        pArg2->n2C = 13;
        pArg2->n74 = 1;
        pArg2->n4C = 7;
        pArg2->n7C = 1;
        pArg2->n80 = 3;
        pArg2->n54 = 1;
        pArg2->n58 = 11;
        pArg2->aE8[2] = 7;
    }
    if (nArg3 >= 3)
    {
        pArg2->n6C = 1;
        pArg2->nE4 = 100;
        pArg2->n140 = 1;
        pArg2->n34 = 1;
        pArg2->n10 = 1;
        pArg2->n30 = 4;
        pArg2->n58 = 6;
        pArg2->n3C = 0;
        pArg2->n24 = 0;
        pArg2->n84 = 63;
        pArg2->n144 = 2;
    }
    if (nArg3 >= 4)
    {
        pArg2->n80 = 4;
        pArg2->n30 = 5;
        pArg2->n184 = 0;
        pArg2->n74 = 2;
        pArg2->n7C = pLocal1->n334 != pLocal1->n338 || !((nLocal3 + 1) % pArg2->n80);
        pArg2->n14 = 1;
        int nLocal7 = 0;
        for (; nLocal7 < 4; ++nLocal7)
        {
            pArg2->aE8[nLocal7] = 7;
            pArg2->aF8[nLocal7] = 1;
        }
        pArg2->aE8[3] = 1;
        pArg2->n1C = 0;
        pArg2->n00 = 5;
        pArg2->a150[9] = 0x2C00;
        pArg2->a150[10] = 0x400;
        pArg2->a150[11] = 0x400;
        pArg2->a150[12] = 0x400;
        pArg2->n18C = 9;
        pArg2->n3C = 1;
    }
    if (nArg3 >= 5)
    {
        pArg2->nD4 = !nLocal2;
        pArg2->n74 = nLocal2 ? 1 : 2;
        pArg2->n7A = 9;
        pArg2->n79 = 3;
        int nLocal8;
        if (!nLocal2 && nLocal3 % (pArg2->n80 << 1) != 1)
        {
            nLocal8 = 0;
        }
        else
        {
            nLocal8 = 1;
        }
        pArg2->nD8 = nLocal8;
        pArg2->nDC = nLocal2 ? 20 : 15;
        pArg2->n60 = 2;
        pArg2->n14C = 1;
        pArg2->n3C = 0;
        pArg2->a150[9] = 0x3400;
        pArg2->a150[10] = 0x3400;
        pArg2->a150[11] = 0x3400;
        pArg2->a150[12] = 0x3400;
        pArg2->n30 = 2;
        pArg2->n194 = 1;
        pArg2->n1B8 = 200;
        pArg2->n40 = 4;
        pArg2->n148 = nLocal2 ? 0 : 1;
        pArg2->nE0 = 16;
        pArg2->n50 = nLocal2 ? 1 : 2;
        pArg2->n1C0 = 1;
        if (!pArg1->n2D404)
        {
            pArg2->n00 = 1;
        }
        if (!nLocal2)
        {
            int nLocal9;
            if (nArg4 == 1)
            {
                nLocal9 = 0;
                for (; nLocal9 < 13; ++nLocal9)
                {
                    pArg2->a108[nLocal9] = 519;
                }
            }
            else
            {
                nLocal9 = 0;
                for (; nLocal9 < 13; ++nLocal9)
                {
                    if (nLocal9 > 6)
                    {
                        pArg2->a108[nLocal9] = 1;
                    }
                    else
                    {
                        pArg2->a108[nLocal9] = 7;
                    }
                }
            }
        }
        if (nArg4 == 1)
        {
            pArg2->n1C4 = 1;
        }
        if (pArg1->n2D404 == 1 && pArg1->n2D524 != 1 && !pArg1->nB2E14)
        {
            pArg2->n1CC = 1;
            pArg2->n1D0 = 1;
        }
    }
    if (nArg3 >= 6)
    {
        pArg2->n60 = 3;
        pArg2->n14C = 1;
        pArg2->n00 = 1;
        pArg2->n04 = 1;
        pArg2->n34 = 0;
        if (!pArg1->nB2E14 && pArg1->n2D404 == 1 && nArg4 != 1)
        {
            pArg2->n1C8 = 1;
        }
        if (pArg1->nB2E14)
        {
            pArg2->n1D4 = 1;
        }
    }
    if (nArg3 >= 7)
    {
        pArg2->n30 = 3;
        pArg2->n00 = 6;
        pArg2->n18 = 10;
        if (pArg1->nB2E24 > 2 && !pArg1->nB2E1C)
        {
            pArg2->n00 = 1;
            pArg2->n18 = 6;
        }
    }
    if (nArg3 >= 8)
    {
        pArg2->n30 = 4;
        pArg2->n14 = nArg4 == 1 ? 3 : 2;
        pArg2->n144 = 3;
        if (!nLocal2)
        {
            int nLocal10 = 0;
            nLocal10 = 0;
            for (; nLocal10 < 13; ++nLocal10)
            {
                pArg2->a108[nLocal10] = 1;
            }
        }
        if (!pArg1->nB2E14 && pArg1->n2D404 == 1 && nArg4 != 1)
        {
            pArg2->n1C8 = 2;
        }
        pArg2->n1CC = 0;
        pArg2->n1D0 = 0;
    }
}
