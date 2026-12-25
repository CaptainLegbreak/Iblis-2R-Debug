// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142970420;
struct Object_142970460;
struct Object_142970540;
struct Object_142970540_2;
struct Object_142970B80;
struct Object_142970B80
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    int n14;                            // 0x14
};

extern unsigned short g_0000000149A4C768;   // 0x0000000149A4C768
int sub_0000000142970400(void*);   // 0x0000000142970400
int sub_0000000142970420(Object_142970420*, int);   // 0x0000000142970420
float sub_0000000142970460(Object_142970460*, int, int);   // 0x0000000142970460
void sub_0000000142970540(Object_142970540_2*, Object_142970540*, int);   // 0x0000000142970540

// 0x0000000142970B80
int sub_0000000142970B80(void* pArg1, float fArg2, float fArg3)
{
    int nLocal1 = sub_0000000142970400(pArg1);
    float fLocal2 = 0.0f;
    int nLocal3 = 0;
    Object_142970B80 tLocal4;
    tLocal4.f04 = 0.0f;
    tLocal4.f00 = tLocal4.f04;
    tLocal4.f10 = 0.0f;
    tLocal4.f0C = tLocal4.f10;
    tLocal4.n14 = 0;
    while (nLocal3 < nLocal1)
    {
        sub_0000000142970540((Object_142970540_2*)(&tLocal4), (Object_142970540*)pArg1, nLocal3);
        if (tLocal4.n14 <= 0)
        {
            return nLocal1;
        }
        if (!nLocal3 && fLocal2 + tLocal4.f0C > fArg3)
        {
            return 0;
        }
        if (fLocal2 + tLocal4.f10 > fArg3)
        {
            break;
        }
        nLocal3 += tLocal4.n14;
        fLocal2 += tLocal4.f08;
    }
    if (nLocal3 >= nLocal1)
    {
        return nLocal1;
    }
    if (tLocal4.f00 > fArg2)
    {
        return nLocal3;
    }
    if (tLocal4.f04 > fArg2)
    {
        float fLocal5 = tLocal4.f00;
        int nLocal6 = 0;
        for (; nLocal6 < tLocal4.n14; ++nLocal6)
        {
            float fLocal7 = sub_0000000142970460((Object_142970460*)pArg1, nLocal3, nLocal6);
            if (fLocal5 + fLocal7 > fArg2)
            {
                if (fLocal5 + fLocal7 / 2.0f > fArg2)
                {
                    return nLocal6 + nLocal3;
                }
                else
                {
                    return nLocal6 + nLocal3 + 1;
                }
            }
            fLocal5 += fLocal7;
        }
    }
    if ((unsigned short)sub_0000000142970420((Object_142970420*)pArg1, nLocal3 + tLocal4.n14 - 1) == g_0000000149A4C768)
    {
        return nLocal3 + tLocal4.n14 - 1;
    }
    else
    {
        return nLocal3 + tLocal4.n14;
    }
}
