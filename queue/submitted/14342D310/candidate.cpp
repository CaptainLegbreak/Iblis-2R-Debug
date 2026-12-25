// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143401B50;
struct Object_143401B80;
struct Object_143434350;
struct Object_143434630;
struct Object_14342D310;
struct Object_14342D310_1;
struct Object_14342D310
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    char _unk0x12[0x6];
    unsigned short n18;                 // 0x18
};
struct Object_14342D310_1
{
    unsigned short n00;                 // 0x00
};

void* sub_0000000143401B50(Object_143401B50*, unsigned short);   // 0x0000000143401B50
unsigned short sub_0000000143401B80(Object_143401B80*, unsigned int);   // 0x0000000143401B80
bool sub_0000000143434350(Object_143434350*, unsigned short);   // 0x0000000143434350
int sub_0000000143434630(Object_143434630*, int, unsigned short);   // 0x0000000143434630

// 0x000000014342D310
unsigned short sub_000000014342D310(Object_14342D310* pArg1, int nArg2)
{
    for (;;)
    {
        unsigned short nLocal1 = sub_0000000143401B80((Object_143401B80*)pArg1, nArg2);
        if (nLocal1 <= pArg1->n10)
        {
            return 0;
        }
        else
        {
            if (nLocal1 >= 0xFE00)
            {
                nLocal1 = (unsigned short)(nLocal1 & 255);
                return (unsigned short)(nLocal1 | nLocal1 << 8);
            }
            else
            {
                if (nLocal1 >= pArg1->n18)
                {
                    return 0;
                }
                else
                {
                    if ((char)sub_0000000143434350((Object_143434350*)pArg1, nLocal1))
                    {
                        nArg2 = sub_0000000143434630((Object_143434630*)pArg1, nArg2, nLocal1);
                    }
                    else
                    {
                        Object_14342D310_1* pLocal2 = (Object_14342D310_1*)sub_0000000143401B50((Object_143401B50*)pArg1, nLocal1);
                        unsigned short nLocal3 = pLocal2->n00;
                        if (!(nLocal3 & 31))
                        {
                            return 511;
                        }
                        else
                        {
                            nLocal1 = (unsigned short)(nLocal3 >> 8);
                            if (nLocal3 & 128)
                            {
                                nLocal1 |= *(unsigned short*)((char*)pLocal2 + -2) & 0xFF00;
                            }
                            return (unsigned short)nLocal1;
                        }
                    }
                }
            }
        }
    }
}
