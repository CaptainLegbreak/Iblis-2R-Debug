// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143401B50;
struct Object_143401B80;
struct Object_143434350;
struct Object_1434343D0;
struct Object_143434630;
struct Object_14342FFF0;
struct Object_14342FFF0_1;
struct Object_14342FFF0
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    char _unk0x12[0x2];
    unsigned short n14;                 // 0x14
    char _unk0x16[0x2];
    unsigned short n18;                 // 0x18
};
struct Object_14342FFF0_1
{
    unsigned short n00;                 // 0x00
};

void* sub_0000000143401B50(Object_143401B50*, unsigned short);   // 0x0000000143401B50
unsigned short sub_0000000143401B80(Object_143401B80*, unsigned int);   // 0x0000000143401B80
bool sub_0000000143434350(Object_143434350*, unsigned short);   // 0x0000000143434350
bool sub_00000001434343D0(Object_1434343D0*, unsigned short);   // 0x00000001434343D0
bool sub_0000000143434410(unsigned short);   // 0x0000000143434410
bool sub_0000000143434470(unsigned short);   // 0x0000000143434470
int sub_0000000143434630(Object_143434630*, int, unsigned short);   // 0x0000000143434630

// 0x000000014342FFF0
bool sub_000000014342FFF0(Object_14342FFF0* pArg1, int nArg2, char nArg3, char nArg4)
{
    for (;;)
    {
        unsigned short nLocal1 = sub_0000000143401B80((Object_143401B80*)pArg1, nArg2);
        if ((char)sub_0000000143434470(nLocal1))
        {
            return true;
        }
        else
        {
            if (nLocal1 <= pArg1->n10)
            {
                return (char)sub_00000001434343D0((Object_1434343D0*)pArg1, nLocal1) && !(char)sub_0000000143434410(*(unsigned short*)&nArg2) ? true : false;
            }
            else
            {
                if (nLocal1 >= (nArg4 ? pArg1->n14 : pArg1->n18))
                {
                    return false;
                }
                else
                {
                    if ((char)sub_0000000143434350((Object_143434350*)pArg1, nLocal1))
                    {
                        nArg2 = sub_0000000143434630((Object_143434630*)pArg1, nArg2, nLocal1);
                    }
                    else
                    {
                        Object_14342FFF0_1* pLocal2 = (Object_14342FFF0_1*)sub_0000000143401B50((Object_143401B50*)pArg1, nLocal1);
                        unsigned short nLocal3 = pLocal2->n00;
                        return !(nLocal3 & 32) && (!nArg3 || nLocal3 <= 511) ? true : false;
                    }
                }
            }
        }
    }
}
