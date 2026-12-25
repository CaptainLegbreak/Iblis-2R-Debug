// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143401B80;
struct Object_143402290;
struct Object_14342C750;
struct Object_14342C750_1;
struct Object_143430220;
struct Object_1434345A0;
struct Object_14342E1C0;
struct Object_14342E1C0_1;
struct Object_14342E1C0_2;
struct Object_14342E1C0_3;
struct Object_14342E1C0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    Object_14342E1C0_3* p20;            // 0x20
};
struct Object_14342E1C0_1
{
    int n00;                            // 0x00
};
struct Object_14342E1C0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14342E1C0_3
{
    void* p00;                          // 0x00
};

unsigned short sub_0000000143401B80(Object_143401B80*, unsigned int);   // 0x0000000143401B80
bool sub_0000000143402290(Object_143402290*, unsigned short);   // 0x0000000143402290
void* sub_0000000143404410(unsigned short*, unsigned short);   // 0x0000000143404410
char U_FAILURE(int);   // 0x000000014342C150
unsigned char sub_000000014342C750(Object_14342C750_1*, Object_14342C750*, Object_14342C750*, void*);   // 0x000000014342C750
void* sub_0000000143430220(void*, Object_143430220*, int, void*, void*);   // 0x0000000143430220
bool sub_00000001434304E0(void*, int, unsigned short, void*, void*);   // 0x00000001434304E0
unsigned char sub_0000000143433E40(unsigned short);   // 0x0000000143433E40
bool sub_00000001434345A0(Object_1434345A0*, unsigned short);   // 0x00000001434345A0

// 0x000000014342E1C0
void* sub_000000014342E1C0(Object_14342E1C0* pArg1, Object_14342E1C0_2* pArg2, void* pArg3, void* pArg4, Object_14342E1C0_1* pArg5)
{
    int nLocal1 = pArg1->n08;
    if (!pArg3)
    {
        pArg2 = (Object_14342E1C0_2*)sub_0000000143430220(pArg1, (Object_143430220*)pArg2, nLocal1, pArg4, pArg5);
        if (U_FAILURE(pArg5->n00))
        {
            return pArg2;
        }
        pArg3 = sub_0000000143404410((unsigned short*)pArg2, 0);
    }
    int nLocal2 = 0;
    unsigned short nLocal3 = 0;
    void* pLocal4 = pArg2;
    unsigned char nLocal5 = 0;
    for (;;)
    {
        void* pLocal6 = pArg2;
        while (pArg2 != pArg3)
        {
            nLocal2 = pArg2->n00;
            if (nLocal2 < nLocal1 || (nLocal3 = ((unsigned short*)pArg1->p20->p00)[(((unsigned short*)pArg1->p20->p00)[nLocal2 >> 5] << 2) + (nLocal2 & 31)], (char)sub_00000001434345A0((Object_1434345A0*)pArg1, nLocal3)))
            {
                pArg2 = (Object_14342E1C0_2*)(&pArg2->n02);
            }
            else
            {
                if ((nLocal2 & 0xFFFFF800) != 0xD800)
                {
                    break;
                }
                else
                {
                    unsigned short nLocal7;
                    if (!(nLocal2 & 0x400))
                    {
                        if (&pArg2->n02 != pArg3 && (nLocal7 = ((unsigned short*)pArg2)[1], (nLocal7 & 0xFFFFFC00) == 0xDC00))
                        {
                            nLocal2 = (nLocal2 << 10) + nLocal7 - 0x35FDC00;
                        }
                    }
                    else
                    {
                        if (pLocal6 < pArg2 && (nLocal7 = *(unsigned short*)((char*)pArg2 + -2), (nLocal7 & 0xFFFFFC00) == 0xD800))
                        {
                            pArg2 = (Object_14342E1C0_2*)((char*)pArg2 - 2);
                            nLocal2 = (nLocal7 << 10) + nLocal2 - 0x35FDC00;
                        }
                    }
                    nLocal3 = sub_0000000143401B80((Object_143401B80*)pArg1, nLocal2);
                    if ((char)sub_00000001434345A0((Object_1434345A0*)pArg1, nLocal3))
                    {
                        pArg2 = (Object_14342E1C0_2*)((short*)pArg2 + ((unsigned int)nLocal2 <= 0xFFFF ? 1 : 2));
                    }
                    else
                    {
                        break;
                    }
                }
            }
        }
        if (pArg2 != pLocal6)
        {
            if (pArg4)
            {
                if (!(char)sub_000000014342C750((Object_14342C750_1*)pArg4, (Object_14342C750*)pLocal6, (Object_14342C750*)pArg2, pArg5))
                {
                    break;
                }
            }
            else
            {
                nLocal5 = 0;
                pLocal4 = pArg2;
            }
        }
        if (pArg2 == pArg3)
        {
            break;
        }
        pArg2 = (Object_14342E1C0_2*)((short*)pArg2 + ((unsigned int)nLocal2 <= 0xFFFF ? 1 : 2));
        if (pArg4)
        {
            if (!(char)sub_00000001434304E0(pArg1, nLocal2, nLocal3, pArg4, pArg5))
            {
                break;
            }
        }
        else
        {
            unsigned char nLocal8;
            if ((char)sub_0000000143402290((Object_143402290*)pArg1, nLocal3) && ((nLocal8 = sub_0000000143433E40(nLocal3), nLocal5 <= nLocal8) || !nLocal8))
            {
                nLocal5 = nLocal8;
                if (nLocal8 <= 1)
                {
                    pLocal4 = pArg2;
                }
                continue;
            }
            return pLocal4;
        }
    }
    return pArg2;
}
