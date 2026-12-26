// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14068E1A0;
struct Object_14068E200;
struct Object_14068E200_1;
struct Object_14068E5A0;
struct Object_14068E5A0_1;
struct Object_14068E660;
struct Object_14068E940;
struct Object_14068EC60;
struct Object_14068ECA0;
struct Object_14068ED40_1;
struct Object_14068EFE0;
struct Object_14068F090;
struct Object_14068F0F0;
struct Object_14068F240;
struct Object_14068F2A0;
struct Object_14068F310;
struct Object_14068F480;
struct Object_14068F480_1;
struct Object_14068F480_2;
struct Object_14068F480
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x2];
    unsigned char n0F;                  // 0x0F
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    float f14;                          // 0x14
};
struct Object_14068F480_1
{
    Object_14068F480_1() = default; Object_14068F480_1(int);
    float f00;                          // 0x00
    int _unk0x04;
    int _unk0x08;
    int n0C;                            // 0x0C
    int _unk0x10;
    int n14;                            // 0x14
    float f18;                          // 0x18
    int _unk0x1C;
    int _unk0x20;
    int n24;                            // 0x24
    int n28;                            // 0x28
    int _unk0x2C;
};
struct Object_14068F480_2
{
    float f00;                          // 0x00
    char _unk0x04[0x10];
    int n14;                            // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x10];
    int n2C;                            // 0x2C
};

extern char g_00000001499732B9;   // 0x00000001499732B9
int sub_000000014068E130(void*);   // 0x000000014068E130
bool sub_000000014068E160(void*, int);   // 0x000000014068E160
float sub_000000014068E1A0(Object_14068E1A0*, int, int);   // 0x000000014068E1A0
int sub_000000014068E1D0(int);   // 0x000000014068E1D0
void sub_000000014068E200(Object_14068E200_1*, Object_14068E200*, int);   // 0x000000014068E200
int sub_000000014068E460(void*, int);   // 0x000000014068E460
int sub_000000014068E4D0(void*, int);   // 0x000000014068E4D0
void* sub_000000014068E550(void*, int, int);   // 0x000000014068E550
unsigned char sub_000000014068E5A0(Object_14068E5A0*, int, Object_14068E5A0_1*, int);   // 0x000000014068E5A0
void sub_000000014068E660(void*, Object_14068E660*);   // 0x000000014068E660
void sub_000000014068E940(void*, Object_14068E940*);   // 0x000000014068E940
int sub_000000014068EC60(Object_14068EC60*, int, int);   // 0x000000014068EC60
void sub_000000014068ECA0(void*, Object_14068ECA0*, int, int, int);   // 0x000000014068ECA0
void sub_000000014068ED40(Object_14068ED40_1*, Object_14068E1A0*, int, int);   // 0x000000014068ED40
void sub_000000014068EFE0(void*, Object_14068EFE0*);   // 0x000000014068EFE0
void sub_000000014068F090(void*, Object_14068F090*, int, int);   // 0x000000014068F090
void sub_000000014068F0F0(void*, Object_14068F0F0*);   // 0x000000014068F0F0
void sub_000000014068F240(Object_14068F240*);   // 0x000000014068F240
void sub_000000014068F2A0(void*, Object_14068F2A0*);   // 0x000000014068F2A0
void sub_000000014068F310(Object_14068F310*);   // 0x000000014068F310

// 0x000000014068F480
void sub_000000014068F480(void* pArg1, Object_14068F480* pArg2, int nArg3)
{
L_68F4A8:;
    switch (nArg3)
    {
    default:
    {
        int nLocal1 = sub_000000014068E1D0(nArg3);
        if (nLocal1 > 0)
        {
            int nLocal2 = nLocal1;
            if (nLocal1 == 10 && pArg2->n10)
            {
                break;
            }
            if (pArg2->n0C && pArg2->n04 == pArg2->n08 && pArg2->n00 < sub_000000014068E130(pArg1))
            {
                sub_000000014068ECA0(pArg1, (Object_14068ECA0*)pArg2, pArg2->n00, 1, 1);
                sub_000000014068E550(pArg1, pArg2->n00, 1);
                if (sub_000000014068E5A0((Object_14068E5A0*)pArg1, pArg2->n00, (Object_14068E5A0_1*)(&nLocal2), 1))
                {
                    ++pArg2->n00;
                    pArg2->n0F = 0;
                }
            }
            else
            {
                sub_000000014068F0F0(pArg1, (Object_14068F0F0*)pArg2);
                if (sub_000000014068E5A0((Object_14068E5A0*)pArg1, pArg2->n00, (Object_14068E5A0_1*)(&nLocal2), 1))
                {
                    sub_000000014068EC60((Object_14068EC60*)pArg2, pArg2->n00, 1);
                    ++pArg2->n00;
                    pArg2->n0F = 0;
                }
            }
        }
        break;
    }
    case 65546:
        sub_000000014068E660(pArg1, (Object_14068E660*)pArg2);
        pArg2->n0F = 0;
        break;
    case 65547:
        sub_000000014068E940(pArg1, (Object_14068E940*)pArg2);
        pArg2->n0F = 0;
        break;
    case 65573:
        if (pArg2->n04 != pArg2->n08)
        {
            sub_000000014068F240((Object_14068F240*)pArg2);
        }
        else
        {
            if (pArg2->n00 > 0)
            {
                --pArg2->n00;
            }
        }
        pArg2->n0F = 0;
        break;
    case 65575:
        if (pArg2->n04 != pArg2->n08)
        {
            sub_000000014068F2A0(pArg1, (Object_14068F2A0*)pArg2);
        }
        else
        {
            ++pArg2->n00;
        }
        sub_000000014068EFE0(pArg1, (Object_14068EFE0*)pArg2);
        pArg2->n0F = 0;
        break;
    case 196645:
        sub_000000014068EFE0(pArg1, (Object_14068EFE0*)pArg2);
        sub_000000014068F310((Object_14068F310*)pArg2);
        if (pArg2->n08 > 0)
        {
            --pArg2->n08;
        }
        pArg2->n00 = pArg2->n08;
        pArg2->n0F = 0;
        break;
    case 65548:
        if (pArg2->n04 != pArg2->n08)
        {
            sub_000000014068F240((Object_14068F240*)pArg2);
        }
        else
        {
            pArg2->n00 = sub_000000014068E460(pArg1, pArg2->n00);
            sub_000000014068EFE0(pArg1, (Object_14068EFE0*)pArg2);
        }
        break;
    case 196620:
        if (pArg2->n04 == pArg2->n08)
        {
            sub_000000014068F310((Object_14068F310*)pArg2);
        }
        pArg2->n00 = sub_000000014068E460(pArg1, pArg2->n00);
        pArg2->n08 = pArg2->n00;
        sub_000000014068EFE0(pArg1, (Object_14068EFE0*)pArg2);
        return;
    case 65549:
        if (pArg2->n04 != pArg2->n08)
        {
            sub_000000014068F2A0(pArg1, (Object_14068F2A0*)pArg2);
        }
        else
        {
            pArg2->n00 = sub_000000014068E4D0(pArg1, pArg2->n00);
            sub_000000014068EFE0(pArg1, (Object_14068EFE0*)pArg2);
        }
        break;
    case 196621:
        if (pArg2->n04 == pArg2->n08)
        {
            sub_000000014068F310((Object_14068F310*)pArg2);
        }
        pArg2->n00 = sub_000000014068E4D0(pArg1, pArg2->n00);
        pArg2->n08 = pArg2->n00;
        sub_000000014068EFE0(pArg1, (Object_14068EFE0*)pArg2);
        return;
    case 196647:
        sub_000000014068F310((Object_14068F310*)pArg2);
        ++pArg2->n08;
        sub_000000014068EFE0(pArg1, (Object_14068EFE0*)pArg2);
        pArg2->n00 = pArg2->n08;
        pArg2->n0F = 0;
        break;
    case 65576:
        Object_14068F480_1 tLocal4;
        Object_14068F480_2 tLocal7;
    case 196648:
    {
        int nLocal3 = (nArg3 & 0x20000) != 0;
        if (pArg2->n10)
        {
            nArg3 = nArg3 & 0x20000 | 0x10027;
            goto L_68F4A8;
        }
        if (nLocal3)
        {
            sub_000000014068F310((Object_14068F310*)pArg2);
        }
        else
        {
            if (pArg2->n04 != pArg2->n08)
            {
                sub_000000014068F2A0(pArg1, (Object_14068F2A0*)pArg2);
            }
        }
        sub_000000014068EFE0(pArg1, (Object_14068EFE0*)pArg2);
        sub_000000014068ED40((Object_14068ED40_1*)(&tLocal4.f18), (Object_14068E1A0*)pArg1, pArg2->n00, pArg2->n10);
        if (tLocal4.n28)
        {
            float fLocal5 = pArg2->n0F ? pArg2->f14 : tLocal4.f18;
            int nLocal6 = tLocal4.n24 + tLocal4.n28;
            pArg2->n00 = nLocal6;
            sub_000000014068E200((Object_14068E200_1*)(&tLocal7), (Object_14068E200*)pArg1, pArg2->n00);
            float fLocal8 = tLocal7.f00;
            int nLocal9 = 0;
            for (; nLocal9 < tLocal7.n14; ++nLocal9)
            {
                float fLocal10 = sub_000000014068E1A0((Object_14068E1A0*)pArg1, nLocal6, nLocal9);
                fLocal8 += fLocal10;
                if (fLocal8 > fLocal5)
                {
                    break;
                }
                ++pArg2->n00;
            }
            sub_000000014068EFE0(pArg1, (Object_14068EFE0*)pArg2);
            pArg2->n0F = 1;
            pArg2->f14 = fLocal5;
            if (nLocal3)
            {
                pArg2->n08 = pArg2->n00;
            }
        }
        break;
    }
    case 65574:
    case 196646:
    {
        int nLocal11 = (nArg3 & 0x20000) != 0;
        if (pArg2->n10)
        {
            nArg3 = nArg3 & 0x20000 | 0x10025;
            goto L_68F4A8;
        }
        if (nLocal11)
        {
            sub_000000014068F310((Object_14068F310*)pArg2);
        }
        else
        {
            if (pArg2->n04 != pArg2->n08)
            {
                sub_000000014068F240((Object_14068F240*)pArg2);
            }
        }
        sub_000000014068EFE0(pArg1, (Object_14068EFE0*)pArg2);
        sub_000000014068ED40((Object_14068ED40_1*)(&tLocal4), (Object_14068E1A0*)pArg1, pArg2->n00, pArg2->n10);
        if (tLocal4.n14 != tLocal4.n0C)
        {
            float fLocal12 = pArg2->n0F ? pArg2->f14 : tLocal4.f00;
            pArg2->n00 = tLocal4.n14;
            sub_000000014068E200((Object_14068E200_1*)(&tLocal7.f18), (Object_14068E200*)pArg1, pArg2->n00);
            float fLocal13 = tLocal7.f18;
            int nLocal14 = 0;
            for (; nLocal14 < tLocal7.n2C; ++nLocal14)
            {
                float fLocal15 = sub_000000014068E1A0((Object_14068E1A0*)pArg1, tLocal4.n14, nLocal14);
                fLocal13 += fLocal15;
                if (fLocal13 > fLocal12)
                {
                    break;
                }
                ++pArg2->n00;
            }
            sub_000000014068EFE0(pArg1, (Object_14068EFE0*)pArg2);
            pArg2->n0F = 1;
            pArg2->f14 = fLocal12;
            if (nLocal11)
            {
                pArg2->n08 = pArg2->n00;
            }
        }
        break;
    }
    case 65582:
    case 196654:
    {
        if (pArg2->n04 != pArg2->n08)
        {
            sub_000000014068F0F0(pArg1, (Object_14068F0F0*)pArg2);
        }
        else
        {
            int nLocal16 = sub_000000014068E130(pArg1);
            if (pArg2->n00 < nLocal16)
            {
                sub_000000014068F090(pArg1, (Object_14068F090*)pArg2, pArg2->n00, 1);
            }
        }
        pArg2->n0F = 0;
        break;
    }
    case 65544:
    case 196616:
        if (pArg2->n04 != pArg2->n08)
        {
            sub_000000014068F0F0(pArg1, (Object_14068F0F0*)pArg2);
        }
        else
        {
            sub_000000014068EFE0(pArg1, (Object_14068EFE0*)pArg2);
            if (pArg2->n00 > 0)
            {
                sub_000000014068F090(pArg1, (Object_14068F090*)pArg2, pArg2->n00 - 1, 1);
                --pArg2->n00;
            }
        }
        pArg2->n0F = 0;
        break;
    case 65542:
        pArg2->n08 = 0;
        pArg2->n04 = 0;
        pArg2->n00 = 0;
        pArg2->n0F = 0;
        break;
    case 65543:
        pArg2->n00 = sub_000000014068E130(pArg1);
        pArg2->n08 = 0;
        pArg2->n04 = 0;
        pArg2->n0F = 0;
        break;
    case 196614:
        sub_000000014068F310((Object_14068F310*)pArg2);
        pArg2->n08 = 0;
        pArg2->n00 = 0;
        pArg2->n0F = 0;
        break;
    case 196615:
    {
        sub_000000014068F310((Object_14068F310*)pArg2);
        int nLocal17 = sub_000000014068E130(pArg1);
        pArg2->n08 = nLocal17;
        pArg2->n00 = nLocal17;
        pArg2->n0F = 0;
        break;
    }
    case 65572:
        sub_000000014068EFE0(pArg1, (Object_14068EFE0*)pArg2);
        sub_000000014068F240((Object_14068F240*)pArg2);
        if (pArg2->n10)
        {
            pArg2->n00 = 0;
        }
        else
        {
            while (pArg2->n00 > 0 && (char)sub_000000014068E160(pArg1, pArg2->n00 - 1) != g_00000001499732B9)
            {
                --pArg2->n00;
            }
        }
        pArg2->n0F = 0;
        break;
    case 65571:
    {
        int nLocal18 = sub_000000014068E130(pArg1);
        sub_000000014068EFE0(pArg1, (Object_14068EFE0*)pArg2);
        sub_000000014068F240((Object_14068F240*)pArg2);
        if (pArg2->n10)
        {
            pArg2->n00 = nLocal18;
        }
        else
        {
            while (pArg2->n00 < nLocal18 && (char)sub_000000014068E160(pArg1, pArg2->n00) != g_00000001499732B9)
            {
                ++pArg2->n00;
            }
        }
        pArg2->n0F = 0;
        break;
    }
    case 196644:
        sub_000000014068EFE0(pArg1, (Object_14068EFE0*)pArg2);
        sub_000000014068F310((Object_14068F310*)pArg2);
        if (pArg2->n10)
        {
            pArg2->n00 = 0;
        }
        else
        {
            while (pArg2->n00 > 0 && (char)sub_000000014068E160(pArg1, pArg2->n00 - 1) != g_00000001499732B9)
            {
                --pArg2->n00;
            }
        }
        pArg2->n08 = pArg2->n00;
        pArg2->n0F = 0;
        break;
    case 196643:
    {
        int nLocal19 = sub_000000014068E130(pArg1);
        sub_000000014068EFE0(pArg1, (Object_14068EFE0*)pArg2);
        sub_000000014068F310((Object_14068F310*)pArg2);
        if (pArg2->n10)
        {
            pArg2->n00 = nLocal19;
        }
        else
        {
            while (pArg2->n00 < nLocal19 && (char)sub_000000014068E160(pArg1, pArg2->n00) != g_00000001499732B9)
            {
                ++pArg2->n00;
            }
        }
        pArg2->n08 = pArg2->n00;
        pArg2->n0F = 0;
    }
    }
}
