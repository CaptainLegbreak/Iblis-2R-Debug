// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434836C0;
struct Object_1434839A0;
struct Object_1434839F0;
struct Object_143483AB0;
struct Object_143482320;
struct Object_143482320_1;
struct Object_143482320_2;
struct Object_143482320_3;
struct Object_143482320
{
    int n00;                            // 0x00
};
struct Object_143482320_1
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_143482320_2
{
    char _unk0x00[0x880];
    int a880[35488];
    void* p23300;                       // 0x23300
    int n23308;                         // 0x23308
    char _unk0x2330C[0x18];
    int n23324;                         // 0x23324
    char _unk0x23328[0x4];
    char n2332C;                        // 0x2332C
};
struct Object_143482320_3
{
    unsigned char n00;                  // 0x00
};

char sub_00000001434819E0(int);   // 0x00000001434819E0
bool sub_0000000143483620(void*, int, unsigned char);   // 0x0000000143483620
int sub_00000001434836C0(Object_1434836C0*, int, char);   // 0x00000001434836C0
char sub_00000001434839A0(Object_1434839A0*, int);   // 0x00000001434839A0
void sub_00000001434839F0(Object_1434839F0*, int, int);   // 0x00000001434839F0
int sub_0000000143483AB0(Object_143483AB0*, int, unsigned char);   // 0x0000000143483AB0
void sub_0000000143483C10(void*, int);   // 0x0000000143483C10
void sub_0000000143483C60(int*, int, int, int, int, char);   // 0x0000000143483C60

// 0x0000000143482320
void sub_0000000143482320(Object_143482320_1* pArg1, int nArg2, int nArg3, int nArg4, char nArg5, Object_143482320* pArg6)
{
    if (sub_00000001434819E0(pArg6->n00))
    {
        return;
    }
    if ((unsigned int)nArg2 > 0x10FFFF || (unsigned int)nArg3 > 0x10FFFF || nArg2 > nArg3)
    {
        pArg6->n00 = 1;
        return;
    }
    Object_143482320_2* pLocal1 = (Object_143482320_2*)pArg1->p48;
    if (!pLocal1 || pLocal1->n2332C)
    {
        pArg6->n00 = 30;
        return;
    }
    if (!nArg5 && nArg4 == pLocal1->n23308)
    {
        return;
    }
    int nLocal2 = nArg3 + 1;
    int nLocal3;
    if (nArg2 & 31)
    {
        nLocal3 = sub_0000000143483AB0((Object_143483AB0*)pLocal1, nArg2, 1);
        if (nLocal3 < 0)
        {
            pArg6->n00 = 7;
            return;
        }
        int nLocal4 = nArg2 + 32 & 0xFFFFFFE0;
        if (nLocal4 <= nLocal2)
        {
            sub_0000000143483C60((int*)pLocal1->p23300 + nLocal3, nArg2 & 31, 32, nArg4, pLocal1->n23308, nArg5);
            nArg2 = nLocal4;
        }
        else
        {
            sub_0000000143483C60((int*)(&((Object_143482320_3*)((int*)pLocal1->p23300 + nLocal3))->n00), nArg2 & 31, nLocal2 & 31, nArg4, pLocal1->n23308, nArg5);
            return;
        }
    }
    int nLocal5 = nLocal2 & 31;
    nLocal2 &= 0xFFFFFFE0;
    int nLocal6;
    if (nArg4 == pLocal1->n23308)
    {
        nLocal6 = pLocal1->n23324;
    }
    else
    {
        nLocal6 = -1;
    }
    while (nArg2 < nLocal2)
    {
        char nLocal7 = 0;
        if (nArg4 == pLocal1->n23308 && (char)sub_0000000143483620(pLocal1, nArg2, 1))
        {
            nArg2 += 32;
            continue;
        }
        int nLocal8 = sub_00000001434836C0((Object_1434836C0*)pLocal1, nArg2, 1);
        if (nLocal8 < 0)
        {
            pArg6->n00 = 5;
            return;
        }
        nLocal8 += nArg2 >> 5 & 63;
        nLocal3 = pLocal1->a880[nLocal8];
        if (sub_00000001434839A0((Object_1434839A0*)pLocal1, nLocal3))
        {
            if (nArg5 && nLocal3 >= 0x880)
            {
                nLocal7 = 1;
            }
            else
            {
                sub_0000000143483C60((int*)pLocal1->p23300 + nLocal3, 0, 32, nArg4, pLocal1->n23308, nArg5);
            }
        }
        else
        {
            if (((int*)pLocal1->p23300)[nLocal3] != nArg4 && (nArg5 || nLocal3 == pLocal1->n23324))
            {
                nLocal7 = 1;
            }
        }
        if (nLocal7)
        {
            if (nLocal6 >= 0)
            {
                sub_00000001434839F0((Object_1434839F0*)pLocal1, nLocal8, nLocal6);
            }
            else
            {
                nLocal6 = sub_0000000143483AB0((Object_143483AB0*)pLocal1, nArg2, 1);
                if (nLocal6 < 0)
                {
                    pArg6->n00 = 7;
                    return;
                }
                sub_0000000143483C10((int*)pLocal1->p23300 + nLocal6, nArg4);
            }
        }
        nArg2 += 32;
    }
    if (nLocal5 > 0)
    {
        nLocal3 = sub_0000000143483AB0((Object_143483AB0*)pLocal1, nArg2, 1);
        if (nLocal3 < 0)
        {
            pArg6->n00 = 7;
            return;
        }
        sub_0000000143483C60((int*)pLocal1->p23300 + nLocal3, 0, nLocal5, nArg4, pLocal1->n23308, nArg5);
    }
}
