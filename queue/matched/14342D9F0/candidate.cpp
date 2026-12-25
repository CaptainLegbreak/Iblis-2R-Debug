// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143401B50;
struct Object_143401B80;
struct Object_143402290;
struct Object_143434350;
struct Object_1434343D0;
struct Object_143434630;
struct Object_14342D9F0;
struct Object_14342D9F0_1;
struct Object_14342D9F0_2;
struct Object_14342D9F0_3;
struct Object_14342D9F0_4;
struct Object_14342D9F0_5;
struct Object_14342D9F0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_14342D9F0_1
{
    int n00;                            // 0x00
};
struct Object_14342D9F0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x3];
    unsigned char n06;                  // 0x06
};
struct Object_14342D9F0_3
{
    unsigned short n00;                 // 0x00
};
struct Object_14342D9F0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14342D9F0_5
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

void* sub_0000000143401B50(Object_143401B50*, unsigned short);   // 0x0000000143401B50
unsigned short sub_0000000143401B80(Object_143401B80*, unsigned int);   // 0x0000000143401B80
bool sub_0000000143402290(Object_143402290*, unsigned short);   // 0x0000000143402290
void* sub_0000000143405110(void*, void*, int);   // 0x0000000143405110
void sub_0000000143434030(int, short*);   // 0x0000000143434030
bool sub_0000000143434350(Object_143434350*, unsigned short);   // 0x0000000143434350
bool sub_00000001434343D0(Object_1434343D0*, unsigned short);   // 0x00000001434343D0
int sub_0000000143434630(Object_143434630*, int, unsigned short);   // 0x0000000143434630

// 0x000000014342D9F0
void* sub_000000014342D9F0(Object_14342D9F0* pArg1, int nArg2, Object_14342D9F0_5* pArg3, Object_14342D9F0_1* pArg4)
{
    unsigned short nLocal3;
    if (nArg2 < pArg1->n08 || (nLocal3 = sub_0000000143401B80((Object_143401B80*)pArg1, nArg2), (char)sub_0000000143402290((Object_143402290*)pArg1, nLocal3)))
    {
        return 0;
    }
    else
    {
        if ((char)sub_00000001434343D0((Object_1434343D0*)pArg1, nLocal3))
        {
            sub_0000000143434030(nArg2, (short*)pArg3);
            pArg4->n00 = 2;
            return pArg3;
        }
        else
        {
            if ((char)sub_0000000143434350((Object_143434350*)pArg1, nLocal3))
            {
                nArg2 = sub_0000000143434630((Object_143434630*)pArg1, nArg2, nLocal3);
                pArg4->n00 = 0;
                if ((unsigned int)nArg2 <= 0xFFFF)
                {
                    ((unsigned short*)pArg3)[pArg4->n00] = *(unsigned short*)&nArg2;
                    ++pArg4->n00;
                }
                else
                {
                    ((unsigned short*)pArg3)[pArg4->n00] = (unsigned short)((nArg2 >> 10) + 0xD7C0);
                    ++pArg4->n00;
                    ((unsigned short*)pArg3)[pArg4->n00] = (unsigned short)(nArg2 & 1023 | 0xDC00);
                    ++pArg4->n00;
                }
                return pArg3;
            }
            else
            {
                Object_14342D9F0_2* pLocal2 = (Object_14342D9F0_2*)sub_0000000143401B50((Object_143401B50*)pArg1, nLocal3);
                unsigned short nLocal4 = pLocal2->n00;
                int nLocal5 = nLocal4 & 31;
                if (nLocal4 & 64)
                {
                    Object_14342D9F0_3* pLocal1 = (Object_14342D9F0_3*)((char*)((char*)pLocal2 - ((long long)(nLocal4 >> 7 & 1) << 1)) - 2);
                    unsigned short nLocal6 = pLocal1->n00;
                    if (nLocal6 <= 31)
                    {
                        pArg4->n00 = nLocal6;
                        return (char*)pLocal1 - ((unsigned long long)(unsigned int)nLocal6 << 1);
                    }
                    else
                    {
                        ((unsigned short*)pArg3)[0] = nLocal6;
                        sub_0000000143405110(&((Object_14342D9F0_4*)(&pArg3->n02))->n00, &pLocal2->n06, nLocal5 - 2);
                        pArg4->n00 = nLocal5 - 1;
                        return pArg3;
                    }
                }
                else
                {
                    pArg4->n00 = nLocal5;
                    return &pLocal2->n02;
                }
            }
        }
    }
}
