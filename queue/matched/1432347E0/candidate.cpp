// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1432347E0 Object_1432347E0;
struct Object_1432347E0
{
    int n00;                            // 0x00
};

extern int g_00000001481772A8[];   // 0x00000001481772A8
long FT_DivFix(long, long);   // 0x00000001431FBA80

// 0x00000001432347E0
int sub_00000001432347E0(void* pArg1, unsigned long long nArg2, int nArg3, Object_1432347E0* pArg4)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = 0;
    if (pArg4)
    {
        pArg4->n00 = 0;
    }
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = 0;
    int nLocal9 = 0;
    int nLocal10 = 0;
    int nLocal11 = 4;
    int nLocal12;
    for (;;)
    {
        if (nLocal11)
        {
            ++nLocal1;
            if (nLocal1 >= nArg2)
            {
                goto L_3234DEB;
            }
        }
        nLocal12 = ((unsigned char*)((void*)nLocal1))[0] >> nLocal11 & 15;
        nLocal11 = 4 - nLocal11;
        if (nLocal12 == 14)
        {
            nLocal2 = 1;
        }
        else
        {
            if (nLocal12 > 9)
            {
                break;
            }
            else
            {
                if (nLocal6 >= 0xCCCCCCC)
                {
                    ++nLocal8;
                }
                else
                {
                    if (nLocal12 || nLocal6)
                    {
                        ++nLocal9;
                        nLocal6 = nLocal6 * 10 + nLocal12;
                    }
                }
            }
        }
    }
    if (nLocal12 == 10)
    {
        for (;;)
        {
            if (nLocal11)
            {
                ++nLocal1;
                if (nLocal1 >= nArg2)
                {
                    goto L_3234DEB;
                }
            }
            nLocal12 = ((unsigned char*)((void*)nLocal1))[0] >> nLocal11 & 15;
            nLocal11 = 4 - nLocal11;
            if (nLocal12 >= 10)
            {
                break;
            }
            if (nLocal12 == 0 && nLocal6 == 0)
            {
                --nLocal8;
            }
            else
            {
                if (nLocal6 < 0xCCCCCCC && nLocal10 < 9)
                {
                    ++nLocal10;
                    nLocal6 = nLocal6 * 10 + nLocal12;
                }
            }
        }
    }
    if (nLocal12 == 12)
    {
        nLocal3 = 1;
        nLocal12 = 11;
    }
    if (nLocal12 == 11)
    {
        for (;;)
        {
            if (nLocal11)
            {
                ++nLocal1;
                if (nLocal1 >= nArg2)
                {
                    goto L_3234DEB;
                }
            }
            nLocal12 = ((unsigned char*)((void*)nLocal1))[0] >> nLocal11 & 15;
            nLocal11 = 4 - nLocal11;
            if (nLocal12 >= 10)
            {
                break;
            }
            if (nLocal7 > 1000)
            {
                nLocal4 = 1;
            }
            else
            {
                nLocal7 = nLocal7 * 10 + nLocal12;
            }
        }
        if (nLocal3)
        {
            nLocal7 = -nLocal7;
        }
    }
    if (nLocal6 == 0)
    {
    }
    else
    {
        if (nLocal4)
        {
            if (nLocal3)
            {
                goto L_3234DDB;
            }
            else
            {
                goto L_3234DCB;
            }
        }
        nLocal7 += nArg3 + nLocal8;
        if (pArg4)
        {
            nLocal10 += nLocal9;
            nLocal7 += nLocal9;
            if (nLocal10 <= 5)
            {
                if (nLocal6 > 0x7FFF)
                {
                    nLocal5 = FT_DivFix(nLocal6, 10);
                    pArg4->n00 = nLocal7 - nLocal10 + 1;
                }
                else
                {
                    if (nLocal7 > 0)
                    {
                        int nLocal13 = nLocal7 < 5 ? nLocal7 : 5;
                        int nLocal14 = nLocal13 - nLocal10;
                        if (nLocal14 > 0)
                        {
                            nLocal7 -= nLocal13;
                            nLocal6 *= ((int*)g_00000001481772A8)[nLocal14];
                            if (nLocal6 > 0x7FFF)
                            {
                                nLocal6 = nLocal6 / 10;
                                ++nLocal7;
                            }
                        }
                        else
                        {
                            nLocal7 -= nLocal10;
                        }
                    }
                    else
                    {
                        nLocal7 -= nLocal10;
                    }
                    nLocal5 = nLocal6 << 16;
                    pArg4->n00 = nLocal7;
                }
            }
            else
            {
                if (nLocal6 / ((int*)g_00000001481772A8)[nLocal10 - 5] > 0x7FFF)
                {
                    nLocal5 = FT_DivFix(nLocal6, ((int*)g_00000001481772A8)[nLocal10 - 4]);
                    pArg4->n00 = nLocal7 - 4;
                }
                else
                {
                    nLocal5 = FT_DivFix(nLocal6, ((int*)g_00000001481772A8)[nLocal10 - 5]);
                    pArg4->n00 = nLocal7 - 5;
                }
            }
        }
        else
        {
            nLocal9 += nLocal7;
            nLocal10 -= nLocal7;
            if (nLocal9 > 5)
            {
                goto L_3234DCB;
            }
            if (nLocal9 < -5)
            {
                goto L_3234DDB;
            }
            if (nLocal9 < 0)
            {
                nLocal6 = nLocal6 / ((int*)g_00000001481772A8)[-nLocal9];
                nLocal10 += nLocal9;
            }
            if (nLocal10 == 10)
            {
                nLocal6 = nLocal6 / 10;
                --nLocal10;
            }
            if (nLocal10 > 0)
            {
                if (nLocal6 / ((int*)g_00000001481772A8)[nLocal10] > 0x7FFF)
                {
                    goto L_3234DB4;
                }
                nLocal5 = FT_DivFix(nLocal6, ((int*)g_00000001481772A8)[nLocal10]);
            }
            else
            {
                nLocal6 *= ((int*)g_00000001481772A8)[-nLocal10];
                if (nLocal6 > 0x7FFF)
                {
                    goto L_3234DCB;
                }
                nLocal5 = nLocal6 << 16;
            }
        }
    }
L_3234DB4:;
    for (;;)
    {
        for (;;)
        {
            for (;;)
            {
                if (nLocal2)
                {
                    nLocal5 = -nLocal5;
                }
                return nLocal5;
L_3234DCB:;
                nLocal5 = 0x7FFFFFFF;
                do
                {
                } while (false);
            }
L_3234DDB:;
            nLocal5 = 0;
            do
            {
            } while (false);
        }
L_3234DEB:;
        nLocal5 = 0;
        do
        {
        } while (false);
    }
}
