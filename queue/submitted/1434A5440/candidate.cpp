// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A5D30;
struct Object_1434A5E20;
struct Object_1434A5F60;
struct Object_1434A5440;
struct Object_1434A5440_1;
struct Object_1434A5440
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1434A5440_1
{
    int n00;                            // 0x00
};

int sub_0000000143475580(unsigned short*, int);   // 0x0000000143475580
char sub_00000001434A55D0(unsigned short*, char, int*);   // 0x00000001434A55D0
void* sub_00000001434A5D30(Object_1434A5D30*);   // 0x00000001434A5D30
void* sub_00000001434A5E20(Object_1434A5E20*);   // 0x00000001434A5E20
void* sub_00000001434A5F60(Object_1434A5F60*, int);   // 0x00000001434A5F60

// 0x00000001434A5440
void* sub_00000001434A5440(Object_1434A5440* pArg1, int nArg2, char nArg3, Object_1434A5440_1* pArg4)
{
    while (nArg2 > 5)
    {
        pArg1 = (Object_1434A5440*)(&pArg1->n02);
        if (!sub_00000001434A5440((Object_1434A5440*)sub_00000001434A5D30((Object_1434A5D30*)pArg1), nArg2 >> 1, nArg3, pArg4))
        {
            return 0;
        }
        nArg2 -= nArg2 >> 1;
        pArg1 = (Object_1434A5440*)sub_00000001434A5E20((Object_1434A5E20*)pArg1);
    }
    do
    {
        pArg1 = (Object_1434A5440*)(&pArg1->n02);
        int nLocal1 = pArg1->n00;
        pArg1 = (Object_1434A5440*)(&pArg1->n02);
        int nLocal2 = nLocal1;
        char nLocal3 = (char)(nLocal2 >> 15);
        nLocal2 &= 0x7FFF;
        int nLocal4 = sub_0000000143475580((unsigned short*)pArg1, nLocal2);
        pArg1 = (Object_1434A5440*)sub_00000001434A5F60((Object_1434A5F60*)pArg1, nLocal2);
        if (nLocal3)
        {
            if (nArg3)
            {
                if (nLocal4 != pArg4->n00)
                {
                    return 0;
                }
            }
            else
            {
                pArg4->n00 = nLocal4;
                nArg3 = 1;
            }
        }
        else
        {
            if (!sub_00000001434A55D0((unsigned short*)((short*)pArg1 + nLocal4), nArg3, (int*)pArg4))
            {
                return 0;
            }
            nArg3 = 1;
        }
        --nArg2;
    } while (nArg2 > 1);
    return &pArg1->n02;
}
