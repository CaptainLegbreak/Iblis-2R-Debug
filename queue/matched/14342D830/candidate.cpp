// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143401B50;
struct Object_143401B80;
struct Object_143402290;
struct Object_143434350;
struct Object_1434343D0;
struct Object_143434630;
struct Object_14342D830;
struct Object_14342D830_1;
struct Object_14342D830_2;
struct Object_14342D830
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_14342D830_1
{
    int n00;                            // 0x00
};
struct Object_14342D830_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

void* sub_0000000143401B50(Object_143401B50*, unsigned short);   // 0x0000000143401B50
unsigned short sub_0000000143401B80(Object_143401B80*, unsigned int);   // 0x0000000143401B80
bool sub_0000000143402290(Object_143402290*, unsigned short);   // 0x0000000143402290
int sub_0000000143433D50(int, short*);   // 0x0000000143433D50
bool sub_0000000143434350(Object_143434350*, unsigned short);   // 0x0000000143434350
bool sub_00000001434343D0(Object_1434343D0*, unsigned short);   // 0x00000001434343D0
int sub_0000000143434630(Object_143434630*, int, unsigned short);   // 0x0000000143434630

// 0x000000014342D830
void* sub_000000014342D830(Object_14342D830* pArg1, int nArg2, void* pArg3, Object_14342D830_1* pArg4)
{
    void* pLocal1 = 0;
    for (;;)
    {
        unsigned short nLocal2;
        if (nArg2 < pArg1->n08 || (nLocal2 = sub_0000000143401B80((Object_143401B80*)pArg1, nArg2), (char)sub_0000000143402290((Object_143402290*)pArg1, nLocal2)))
        {
            return pLocal1;
        }
        else
        {
            if ((char)sub_00000001434343D0((Object_1434343D0*)pArg1, nLocal2))
            {
                pArg4->n00 = sub_0000000143433D50(nArg2, (short*)pArg3);
                return pArg3;
            }
            else
            {
                if ((char)sub_0000000143434350((Object_143434350*)pArg1, nLocal2))
                {
                    nArg2 = sub_0000000143434630((Object_143434630*)pArg1, nArg2, nLocal2);
                    pLocal1 = pArg3;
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
                }
                else
                {
                    Object_14342D830_2* pLocal3 = (Object_14342D830_2*)sub_0000000143401B50((Object_143401B50*)pArg1, nLocal2);
                    pArg4->n00 = pLocal3->n00 & 31;
                    return &pLocal3->n02;
                }
            }
        }
    }
}
