// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142970420;
struct Object_142970460;
struct Object_142970540;
struct Object_142970540_2;
struct Object_1429707D0;
struct Object_142970850;
struct Object_142970950;
struct Object_142970F50;
struct Object_142971210;
struct Object_142971550;
struct Object_1429715F0;
struct Object_142971D20;
struct Object_142971D20_1;
struct Object_142971D20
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
struct alignas(8) Object_142971D20_1
{
    float f00;                          // 0x00
    char _unk0x04[0x8];
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    int n14;                            // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x8];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    float f30;                          // 0x30
    char _unk0x34[0x10];
    int n44;                            // 0x44
    float f48;                          // 0x48
    char _unk0x4C[0x10];
    int n5C;                            // 0x5C
};

extern unsigned short g_0000000149A4C768;   // 0x0000000149A4C768
int sub_0000000142970400(void*);   // 0x0000000142970400
int sub_0000000142970420(Object_142970420*, int);   // 0x0000000142970420
float sub_0000000142970460(Object_142970460*, int, int);   // 0x0000000142970460
int sub_0000000142970510(int);   // 0x0000000142970510
void sub_0000000142970540(Object_142970540_2*, Object_142970540*, int);   // 0x0000000142970540
int sub_0000000142970760(void*, int);   // 0x0000000142970760
int sub_00000001429707D0(Object_1429707D0*, int);   // 0x00000001429707D0
void sub_0000000142970850(Object_142970850*, int, int);   // 0x0000000142970850
bool sub_0000000142970950(Object_142970950*, int, void*, int);   // 0x0000000142970950
void sub_0000000142970F50(void*, Object_142970F50*);   // 0x0000000142970F50
void sub_0000000142971210(void*, Object_142971210*);   // 0x0000000142971210
void* sub_0000000142971510(void*, int, int);   // 0x0000000142971510
void sub_0000000142971550(Object_142970420*, Object_142971550*, int, int, int);   // 0x0000000142971550
void sub_00000001429715F0(Object_1429715F0*, Object_142970540*, int, int);   // 0x00000001429715F0
void sub_0000000142971880(void*, void*);   // 0x0000000142971880
void sub_0000000142971930(void*, void*, int, int);   // 0x0000000142971930
void sub_0000000142971990(void*, void*);   // 0x0000000142971990
void sub_0000000142971AE0(void*);   // 0x0000000142971AE0
void sub_0000000142971B40(void*, void*);   // 0x0000000142971B40
void sub_0000000142971BB0(void*);   // 0x0000000142971BB0

// 0x0000000142971D20
void sub_0000000142971D20(void* pArg1, Object_142971D20* pArg2, int nArg3)
{
L_2971D48:;
    switch (nArg3)
    {
    default:
    {
        int nLocal1 = sub_0000000142970510(nArg3);
        if (nLocal1 > 0)
        {
            unsigned short nLocal2 = *(unsigned short*)((char*)&nLocal1 + 0);
            if (nLocal1 == 10 && pArg2->n10)
            {
                break;
            }
            if (pArg2->n0C && pArg2->n04 == pArg2->n08 && pArg2->n00 < sub_0000000142970400(pArg1))
            {
                sub_0000000142971550((Object_142970420*)pArg1, (Object_142971550*)pArg2, pArg2->n00, 1, 1);
                sub_0000000142970850((Object_142970850*)pArg1, pArg2->n00, 1);
                if (sub_0000000142970950((Object_142970950*)pArg1, pArg2->n00, &nLocal2, 1))
                {
                    ++pArg2->n00;
                    pArg2->n0F = 0;
                }
            }
            else
            {
                sub_0000000142971990(pArg1, pArg2);
                if (sub_0000000142970950((Object_142970950*)pArg1, pArg2->n00, &nLocal2, 1))
                {
                    sub_0000000142971510(pArg2, pArg2->n00, 1);
                    ++pArg2->n00;
                    pArg2->n0F = 0;
                }
            }
        }
        break;
    }
    case 2097162:
        sub_0000000142970F50(pArg1, (Object_142970F50*)pArg2);
        pArg2->n0F = 0;
        break;
    case 2097163:
        sub_0000000142971210(pArg1, (Object_142971210*)pArg2);
        pArg2->n0F = 0;
        break;
    case 2097152:
        if (pArg2->n04 != pArg2->n08)
        {
            sub_0000000142971AE0(pArg2);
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
    case 2097153:
        if (pArg2->n04 != pArg2->n08)
        {
            sub_0000000142971B40(pArg1, pArg2);
        }
        else
        {
            ++pArg2->n00;
        }
        sub_0000000142971880(pArg1, pArg2);
        pArg2->n0F = 0;
        break;
    case 6291456:
        sub_0000000142971880(pArg1, pArg2);
        sub_0000000142971BB0(pArg2);
        if (pArg2->n08 > 0)
        {
            --pArg2->n08;
        }
        pArg2->n00 = pArg2->n08;
        pArg2->n0F = 0;
        break;
    case 2097164:
        if (pArg2->n04 != pArg2->n08)
        {
            sub_0000000142971AE0(pArg2);
        }
        else
        {
            pArg2->n00 = sub_0000000142970760(pArg1, pArg2->n00);
            sub_0000000142971880(pArg1, pArg2);
        }
        break;
    case 6291468:
        if (pArg2->n04 == pArg2->n08)
        {
            sub_0000000142971BB0(pArg2);
        }
        pArg2->n00 = sub_0000000142970760(pArg1, pArg2->n00);
        pArg2->n08 = pArg2->n00;
        sub_0000000142971880(pArg1, pArg2);
        return;
    case 2097165:
        if (pArg2->n04 != pArg2->n08)
        {
            sub_0000000142971B40(pArg1, pArg2);
        }
        else
        {
            pArg2->n00 = sub_00000001429707D0((Object_1429707D0*)pArg1, pArg2->n00);
            sub_0000000142971880(pArg1, pArg2);
        }
        break;
    case 6291469:
        if (pArg2->n04 == pArg2->n08)
        {
            sub_0000000142971BB0(pArg2);
        }
        pArg2->n00 = sub_00000001429707D0((Object_1429707D0*)pArg1, pArg2->n00);
        pArg2->n08 = pArg2->n00;
        sub_0000000142971880(pArg1, pArg2);
        return;
    case 6291457:
        sub_0000000142971BB0(pArg2);
        ++pArg2->n08;
        sub_0000000142971880(pArg1, pArg2);
        pArg2->n00 = pArg2->n08;
        pArg2->n0F = 0;
        break;
    case 2097155:
        Object_142971D20_1 tLocal4;
    case 6291459:
    {
        int nLocal3 = (nArg3 & 0x400000) != 0;
        if (pArg2->n10)
        {
            nArg3 = nArg3 & 0x400000 | 0x200001;
            goto L_2971D48;
        }
        if (nLocal3)
        {
            sub_0000000142971BB0(pArg2);
        }
        else
        {
            if (pArg2->n04 != pArg2->n08)
            {
                sub_0000000142971B40(pArg1, pArg2);
            }
        }
        sub_0000000142971880(pArg1, pArg2);
        sub_00000001429715F0((Object_1429715F0*)(&tLocal4.f18), (Object_142970540*)pArg1, pArg2->n00, pArg2->n10);
        if (tLocal4.n28)
        {
            float fLocal5 = pArg2->n0F ? pArg2->f14 : tLocal4.f18;
            int nLocal6 = tLocal4.n24 + tLocal4.n28;
            pArg2->n00 = nLocal6;
            sub_0000000142970540((Object_142970540_2*)(&tLocal4.f30), (Object_142970540*)pArg1, pArg2->n00);
            float fLocal7 = tLocal4.f30;
            int nLocal8 = 0;
            for (; nLocal8 < tLocal4.n44; ++nLocal8)
            {
                float fLocal9 = sub_0000000142970460((Object_142970460*)pArg1, nLocal6, nLocal8);
                if (fLocal9 == -1.0f)
                {
                    break;
                }
                fLocal7 += fLocal9;
                if (fLocal7 > fLocal5)
                {
                    break;
                }
                ++pArg2->n00;
            }
            sub_0000000142971880(pArg1, pArg2);
            pArg2->n0F = 1;
            pArg2->f14 = fLocal5;
            if (nLocal3)
            {
                pArg2->n08 = pArg2->n00;
            }
        }
        break;
    }
    case 2097154:
    case 6291458:
    {
        int nLocal10 = (nArg3 & 0x400000) != 0;
        if (pArg2->n10)
        {
            nArg3 = nArg3 & 0x400000 | 0x200000;
            goto L_2971D48;
        }
        if (nLocal10)
        {
            sub_0000000142971BB0(pArg2);
        }
        else
        {
            if (pArg2->n04 != pArg2->n08)
            {
                sub_0000000142971AE0(pArg2);
            }
        }
        sub_0000000142971880(pArg1, pArg2);
        sub_00000001429715F0((Object_1429715F0*)(&tLocal4), (Object_142970540*)pArg1, pArg2->n00, pArg2->n10);
        if (tLocal4.n14 != tLocal4.n0C)
        {
            float fLocal11 = pArg2->n0F ? pArg2->f14 : tLocal4.f00;
            pArg2->n00 = tLocal4.n14;
            sub_0000000142970540((Object_142970540_2*)(&tLocal4.f48), (Object_142970540*)pArg1, pArg2->n00);
            float fLocal12 = tLocal4.f48;
            int nLocal13 = 0;
            for (; nLocal13 < tLocal4.n5C; ++nLocal13)
            {
                float fLocal14 = sub_0000000142970460((Object_142970460*)pArg1, tLocal4.n14, nLocal13);
                if (fLocal14 == -1.0f)
                {
                    break;
                }
                fLocal12 += fLocal14;
                if (fLocal12 > fLocal11)
                {
                    break;
                }
                ++pArg2->n00;
            }
            sub_0000000142971880(pArg1, pArg2);
            pArg2->n0F = 1;
            pArg2->f14 = fLocal11;
            if (nLocal10)
            {
                pArg2->n08 = pArg2->n00;
            }
        }
        break;
    }
    case 2097160:
    case 6291464:
    {
        if (pArg2->n04 != pArg2->n08)
        {
            sub_0000000142971990(pArg1, pArg2);
        }
        else
        {
            int nLocal15 = sub_0000000142970400(pArg1);
            if (pArg2->n00 < nLocal15)
            {
                sub_0000000142971930(pArg1, pArg2, pArg2->n00, 1);
            }
        }
        pArg2->n0F = 0;
        break;
    }
    case 2097161:
    case 6291465:
        if (pArg2->n04 != pArg2->n08)
        {
            sub_0000000142971990(pArg1, pArg2);
        }
        else
        {
            sub_0000000142971880(pArg1, pArg2);
            if (pArg2->n00 > 0)
            {
                sub_0000000142971930(pArg1, pArg2, pArg2->n00 - 1, 1);
                --pArg2->n00;
            }
        }
        pArg2->n0F = 0;
        break;
    case 2097158:
        pArg2->n08 = 0;
        pArg2->n04 = 0;
        pArg2->n00 = 0;
        pArg2->n0F = 0;
        break;
    case 2097159:
        pArg2->n00 = sub_0000000142970400(pArg1);
        pArg2->n08 = 0;
        pArg2->n04 = 0;
        pArg2->n0F = 0;
        break;
    case 6291462:
        sub_0000000142971BB0(pArg2);
        pArg2->n08 = 0;
        pArg2->n00 = 0;
        pArg2->n0F = 0;
        break;
    case 6291463:
    {
        sub_0000000142971BB0(pArg2);
        int nLocal16 = sub_0000000142970400(pArg1);
        pArg2->n08 = nLocal16;
        pArg2->n00 = nLocal16;
        pArg2->n0F = 0;
        break;
    }
    case 2097156:
        sub_0000000142971880(pArg1, pArg2);
        sub_0000000142971AE0(pArg2);
        if (pArg2->n10)
        {
            pArg2->n00 = 0;
        }
        else
        {
L_2972A26:;
            if (pArg2->n00 > 0 && (unsigned short)sub_0000000142970420((Object_142970420*)pArg1, pArg2->n00 - 1) != g_0000000149A4C768)
            {
                --pArg2->n00;
                goto L_2972A26;
            }
        }
        pArg2->n0F = 0;
        break;
    case 2097157:
    {
        int nLocal17 = sub_0000000142970400(pArg1);
        sub_0000000142971880(pArg1, pArg2);
        sub_0000000142971AE0(pArg2);
        if (pArg2->n10)
        {
            pArg2->n00 = nLocal17;
        }
        else
        {
L_2972AD8:;
            if (pArg2->n00 < nLocal17 && (unsigned short)sub_0000000142970420((Object_142970420*)pArg1, pArg2->n00) != g_0000000149A4C768)
            {
                ++pArg2->n00;
                goto L_2972AD8;
            }
        }
        pArg2->n0F = 0;
        break;
    }
    case 6291460:
        sub_0000000142971880(pArg1, pArg2);
        sub_0000000142971BB0(pArg2);
        if (pArg2->n10)
        {
            pArg2->n00 = 0;
        }
        else
        {
L_2972B78:;
            if (pArg2->n00 > 0 && (unsigned short)sub_0000000142970420((Object_142970420*)pArg1, pArg2->n00 - 1) != g_0000000149A4C768)
            {
                --pArg2->n00;
                goto L_2972B78;
            }
        }
        pArg2->n08 = pArg2->n00;
        pArg2->n0F = 0;
        break;
    case 6291461:
    {
        int nLocal18 = sub_0000000142970400(pArg1);
        sub_0000000142971880(pArg1, pArg2);
        sub_0000000142971BB0(pArg2);
        if (pArg2->n10)
        {
            pArg2->n00 = nLocal18;
        }
        else
        {
L_2972C45:;
            if (pArg2->n00 < nLocal18 && (unsigned short)sub_0000000142970420((Object_142970420*)pArg1, pArg2->n00) != g_0000000149A4C768)
            {
                ++pArg2->n00;
                goto L_2972C45;
            }
        }
        pArg2->n08 = pArg2->n00;
        pArg2->n0F = 0;
    }
    }
}
