// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143401AC0;
struct Object_143403300;
struct Object_14342C620;
struct Object_14342C750;
struct Object_14342C750_1;
struct Object_14342C890_1;
struct Object_14342D310;
struct Object_143430220;
struct Object_14342F610;
struct Object_14342F610_1;
struct Object_14342F610_2;
struct Object_14342F610_3;
struct Object_14342F610
{
    int n00;                            // 0x00
};
struct Object_14342F610_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14342F610_2
{
    char _unk0x00[0x40];
    unsigned char a40[1];
};
struct Object_14342F610_3
{
    unsigned short n00;                 // 0x00
};

unsigned short sub_0000000143401AC0(Object_143401AC0*, int);   // 0x0000000143401AC0
unsigned char sub_0000000143403300(Object_143403300*, int);   // 0x0000000143403300
void* sub_0000000143404410(unsigned short*, unsigned short);   // 0x0000000143404410
char U_FAILURE(int);   // 0x000000014342C150
bool sub_000000014342C620(Object_14342C620*, int, void*);   // 0x000000014342C620
unsigned char sub_000000014342C750(Object_14342C750_1*, Object_14342C750*, Object_14342C750*, void*);   // 0x000000014342C750
void sub_000000014342C890(Object_14342C890_1*, int);   // 0x000000014342C890
unsigned short sub_000000014342D310(Object_14342D310*, int);   // 0x000000014342D310
void* sub_0000000143430220(void*, Object_143430220*, int, void*, void*);   // 0x0000000143430220
namespace Normalizer2Impl { 
bool decomposeShort(void*, void*, void*, void*, void*);   // 0x00000001434302D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
void* sub_0000000143431420(void*, void*, void*);   // 0x0000000143431420

// 0x000000014342F610
void* sub_000000014342F610(Object_14342F610_2* pArg1, Object_14342F610_1* pArg2, void* pArg3, void* pArg4, Object_14342F610* pArg5)
{
    void* pLocal1 = pArg2;
    int nLocal2 = 0;
    if (!pArg3)
    {
        pArg2 = (Object_14342F610_1*)sub_0000000143430220(pArg1, (Object_143430220*)pArg2, 768, pArg4, pArg5);
        if (U_FAILURE(pArg5->n00))
        {
            return pArg2;
        }
        if (pLocal1 < pArg2)
        {
            pLocal1 = pArg2;
            nLocal2 = sub_0000000143401AC0((Object_143401AC0*)pArg1, *(unsigned short*)((char*)pArg2 + -2));
            if (nLocal2 > 1)
            {
                pLocal1 = (char*)pLocal1 - 2;
            }
        }
        pArg3 = sub_0000000143404410((unsigned short*)pArg2, 0);
    }
    unsigned int nLocal3 = 0;
    unsigned short nLocal4 = 0;
    for (;;)
    {
        void* pLocal5 = pArg2;
        while (pArg2 != pArg3)
        {
            nLocal3 = pArg2->n00;
            if ((int)nLocal3 < 768)
            {
                nLocal2 = ~nLocal3;
                pArg2 = (Object_14342F610_1*)(&pArg2->n02);
            }
            else
            {
                if (!(char)sub_0000000143403300((Object_143403300*)pArg1, nLocal3))
                {
                    nLocal2 = 0;
                    pArg2 = (Object_14342F610_1*)(&pArg2->n02);
                }
                else
                {
                    if ((nLocal3 & 0xFFFFF800) == 0xD800)
                    {
                        unsigned short nLocal6;
                        if (!(nLocal3 & 0x400))
                        {
                            if (&pArg2->n02 != pArg3)
                            {
                                nLocal6 = ((unsigned short*)pArg2)[1];
                                if ((nLocal6 & 0xFFFFFC00) == 0xDC00)
                                {
                                    nLocal3 = (nLocal3 << 10) + nLocal6 - 0x35FDC00;
                                }
                            }
                        }
                        else
                        {
                            if (pLocal5 < pArg2)
                            {
                                nLocal6 = *(unsigned short*)((char*)pArg2 + -2);
                                if ((nLocal6 & 0xFFFFFC00) == 0xD800)
                                {
                                    pArg2 = (Object_14342F610_1*)((char*)pArg2 - 2);
                                    nLocal3 = (nLocal6 << 10) + nLocal3 - 0x35FDC00;
                                }
                            }
                        }
                    }
                    nLocal4 = sub_000000014342D310((Object_14342D310*)pArg1, nLocal3);
                    if (nLocal4 <= 255)
                    {
                        nLocal2 = nLocal4;
                        pArg2 = (Object_14342F610_1*)((short*)pArg2 + (nLocal3 <= 0xFFFF ? 1 : 2));
                    }
                    else
                    {
                        break;
                    }
                }
            }
        }
        if (pArg2 != pLocal5)
        {
            if (pArg4 && !(char)sub_000000014342C750((Object_14342C750_1*)pArg4, (Object_14342C750*)pLocal5, (Object_14342C750*)pArg2, pArg5))
            {
                break;
            }
            if (pArg2 == pArg3)
            {
                break;
            }
            pLocal1 = pArg2;
            if (nLocal2 < 0)
            {
                int nLocal7 = ~nLocal2;
                nLocal2 = nLocal7 < 384 ? pArg1->a40[nLocal7] : sub_000000014342D310((Object_14342D310*)pArg1, nLocal7);
                if (nLocal2 > 1)
                {
                    pLocal1 = (char*)pLocal1 - 2;
                }
            }
            else
            {
                Object_14342F610_3* pLocal8 = (Object_14342F610_3*)((char*)pArg2 - 2);
                if ((pLocal8->n00 & 0xFFFFFC00) == 0xDC00 && pLocal5 < pLocal8 && (*(unsigned short*)((char*)pLocal8 + -2) & 0xFFFFFC00) == 0xD800)
                {
                    pLocal8 = (Object_14342F610_3*)((char*)pLocal8 - 2);
                    nLocal2 = sub_000000014342D310((Object_14342D310*)pArg1, (((unsigned short*)pLocal8)[0] << 10) + ((unsigned short*)pLocal8)[1] - 0x35FDC00);
                }
                if (nLocal2 > 1)
                {
                    pLocal1 = pLocal8;
                }
            }
            pLocal5 = pArg2;
        }
        else
        {
            if (pArg2 == pArg3)
            {
                break;
            }
        }
        pArg2 = (Object_14342F610_1*)((short*)pArg2 + (nLocal3 <= 0xFFFF ? 1 : 2));
        if ((nLocal2 & 255) <= nLocal4 >> 8)
        {
            if ((nLocal4 & 255) <= 1)
            {
                pLocal1 = pArg2;
            }
            if (pArg4 && !(char)sub_000000014342C620((Object_14342C620*)pArg4, nLocal3, pArg5))
            {
                break;
            }
            nLocal2 = nLocal4;
            continue;
        }
        else
        {
            if (!pArg4)
            {
                return pLocal1;
            }
            else
            {
                sub_000000014342C890((Object_14342C890_1*)pArg4, (int)((long long)((char*)pLocal5 - (char*)pLocal1) >> 1));
                pArg2 = (Object_14342F610_1*)sub_0000000143431420(pArg1, pArg2, pArg3);
                if (!(char)Normalizer2Impl::decomposeShort(pArg1, pLocal1, pArg2, pArg4, pArg5))
                {
                    break;
                }
                pLocal1 = pArg2;
                nLocal2 = 0;
            }
        }
    }
    return pArg2;
}
