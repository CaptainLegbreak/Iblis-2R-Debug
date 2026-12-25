// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143490970;
struct Object_143490DC0;
struct Object_143490DC0_3;
struct Object_143491190;
struct Object_143491190_1;
struct Object_143491190_2;
struct Object_143491190
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
};
struct Object_143491190_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143491190_2
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};

void* sub_0000000143490970(Object_143490970*, unsigned int);   // 0x0000000143490970
bool sub_0000000143490DC0(Object_143490DC0*, unsigned short*, int, int, char(*)(void*,int,int,void*,int), Object_143490DC0_3*, int);   // 0x0000000143490DC0
bool sub_0000000143491080(int, int, char(*)(void*,int,int,void*,int), void*);   // 0x0000000143491080
// iblis: differs the result is used here as bool

// 0x0000000143491190
bool sub_0000000143491190(Object_143491190* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, int nArg6)
{
    unsigned short nLocal1 = (unsigned short)(nArg2 >> 5);
    unsigned short nLocal2 = (unsigned short)(nArg3 - 1 >> 5);
    Object_143491190_2* pLocal3 = (Object_143491190_2*)sub_0000000143490970((Object_143490970*)pArg1, nArg2);
    if (nLocal1 < ((unsigned short*)pLocal3)[0] && nArg6 == 2)
    {
        int nLocal4 = ((unsigned short*)pLocal3)[0] << 5;
        if (nLocal4 > nArg3)
        {
            nLocal4 = nArg3;
        }
        if (!(char)sub_0000000143491080(nArg2, nLocal4 - 1, (char(*)(void*,int,int,void*,int))pArg4, pArg5))
        {
            return false;
        }
        nArg2 = nLocal4;
    }
    if (nLocal1 == nLocal2)
    {
        if (nLocal1 == ((unsigned short*)pLocal3)[0])
        {
            return sub_0000000143490DC0((Object_143490DC0*)pArg1, (unsigned short*)pLocal3, nArg2, nArg3 - 1, (char(*)(void*,int,int,void*,int))pArg4, (Object_143490DC0_3*)pArg5, nArg6);
        }
    }
    else
    {
        Object_143491190_1* pLocal5 = (Object_143491190_1*)(&((char*)pArg1)[pArg1->n04]);
        unsigned short nLocal6 = pLocal5->n00;
        pLocal5 = (Object_143491190_1*)(&pLocal5->n02);
        unsigned short nLocal7 = nLocal6;
        void* pLocal8 = (short*)pLocal5 + (nLocal7 * 3);
        if (nLocal1 == ((unsigned short*)pLocal3)[0])
        {
            if (nArg2 & 31)
            {
                if (!(char)sub_0000000143490DC0((Object_143490DC0*)pArg1, (unsigned short*)pLocal3, nArg2, (nLocal1 << 5) + 31, (char(*)(void*,int,int,void*,int))pArg4, (Object_143490DC0_3*)pArg5, nArg6))
                {
                    return false;
                }
                pLocal3 = (Object_143491190_2*)(&pLocal3->n06);
            }
        }
        else
        {
            if (nLocal1 > ((unsigned short*)pLocal3)[0])
            {
                void* pLocal9 = &pLocal3->n06;
                if (pLocal9 < pLocal8 && ((unsigned short*)pLocal9)[0] > nLocal1 && nArg6 == 2)
                {
                    int nLocal10 = ((unsigned short*)pLocal9)[0] << 5;
                    if (nLocal10 > nArg3)
                    {
                        nLocal10 = nArg3;
                    }
                    if (!(char)sub_0000000143491080(nArg2, nLocal10 - 1, (char(*)(void*,int,int,void*,int))pArg4, pArg5))
                    {
                        return false;
                    }
                }
                pLocal3 = (Object_143491190_2*)pLocal9;
            }
        }
        while (pLocal3 < pLocal8 && ((unsigned short*)pLocal3)[0] < nLocal2)
        {
            nArg2 = ((unsigned short*)pLocal3)[0] << 5;
            if (!(char)sub_0000000143490DC0((Object_143490DC0*)pArg1, (unsigned short*)pLocal3, nArg2, nArg2 + 31, (char(*)(void*,int,int,void*,int))pArg4, (Object_143490DC0_3*)pArg5, nArg6))
            {
                return false;
            }
            void* pLocal11 = &pLocal3->n06;
            if (pLocal11 < pLocal8 && ((unsigned short*)pLocal11)[0] > ((unsigned short*)pLocal3)[0] + 1 && nArg6 == 2)
            {
                int nLocal12 = ((unsigned short*)pLocal11)[0] << 5;
                if (nLocal12 > nArg3)
                {
                    nLocal12 = nArg3;
                }
                if (!(char)sub_0000000143491080(((unsigned short*)pLocal3)[0] + 1 << 5, nLocal12 - 1, (char(*)(void*,int,int,void*,int))pArg4, pArg5))
                {
                    return false;
                }
            }
            pLocal3 = (Object_143491190_2*)pLocal11;
        }
        if (pLocal3 < pLocal8 && ((unsigned short*)pLocal3)[0] == nLocal2)
        {
            return sub_0000000143490DC0((Object_143490DC0*)pArg1, (unsigned short*)pLocal3, nArg3 - 1 & 0xFFFFFFE0, nArg3 - 1, (char(*)(void*,int,int,void*,int))pArg4, (Object_143490DC0_3*)pArg5, nArg6);
        }
        else
        {
            if (nArg6 == 2 && pLocal3 == pLocal8)
            {
                int nLocal13 = ((unsigned short*)((char*)pLocal3 - 6))[0] + 1 << 5;
                if (nLocal13 > nArg2)
                {
                    nArg2 = nLocal13;
                }
            }
            else
            {
                return true;
            }
        }
    }
    if (nArg6 == 2)
    {
        if (nArg3 > 0x110000)
        {
            nArg3 = 0x110000;
        }
        return (bool)sub_0000000143491080(nArg2, nArg3 - 1, (char(*)(void*,int,int,void*,int))pArg4, pArg5);
    }
    return true;
}
