// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143401B50;
struct Object_143401B80;
struct Object_143434350;
struct Object_1434343D0;
struct Object_143434630;
struct Object_14342FE90;
struct Object_14342FE90_1;
struct Object_14342FE90
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_14342FE90_1
{
    unsigned short n00;                 // 0x00
};

void* sub_0000000143401B50(Object_143401B50*, unsigned short);   // 0x0000000143401B50
unsigned short sub_0000000143401B80(Object_143401B80*, unsigned int);   // 0x0000000143401B80
bool sub_00000001434022F0(void*, unsigned short);   // 0x00000001434022F0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000143434350(Object_143434350*, unsigned short);   // 0x0000000143434350
bool sub_00000001434343D0(Object_1434343D0*, unsigned short);   // 0x00000001434343D0
int sub_0000000143434630(Object_143434630*, int, unsigned short);   // 0x0000000143434630

// 0x000000014342FE90
bool sub_000000014342FE90(Object_14342FE90* pArg1, int nArg2, char nArg3)
{
    for (;;)
    {
        if (nArg2 < pArg1->n08)
        {
            return true;
        }
        unsigned short nLocal1 = sub_0000000143401B80((Object_143401B80*)pArg1, nArg2);
        if ((char)sub_00000001434343D0((Object_1434343D0*)pArg1, nLocal1) || (char)sub_00000001434022F0(pArg1, nLocal1))
        {
            return true;
        }
        else
        {
            if (nLocal1 > 0xFE00)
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
                    Object_14342FE90_1* pLocal2 = (Object_14342FE90_1*)sub_0000000143401B50((Object_143401B50*)pArg1, nLocal1);
                    unsigned short nLocal3 = pLocal2->n00;
                    if (!(nLocal3 & 31))
                    {
                        return false;
                    }
                    if (!nArg3)
                    {
                        if (nLocal3 > 511)
                        {
                            return false;
                        }
                        if (nLocal3 <= 255)
                        {
                            return true;
                        }
                    }
                    return nLocal3 & 128 && *(unsigned short*)((char*)pLocal2 + -2) & 0xFF00 ? false : true;
                }
            }
        }
    }
}
