// iblis: lang:c
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
typedef struct Object_14326EB50 Object_14326EB50;
typedef struct Object_14326EB50_1 Object_14326EB50_1;
typedef struct Object_14326EB50_2 Object_14326EB50_2;
typedef struct Object_14326EB50_3 Object_14326EB50_3;

struct Object_14326EB50
{
    void* p00;                          // 0x00
};
struct Object_14326EB50_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
};
struct Object_14326EB50_2
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    char _unk0x04[0x1];
    unsigned char n05;                  // 0x05
};
struct Object_14326EB50_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};


// 0x000000014326EB50
int sub_000000014326EB50(Object_14326EB50_1* pArg1, Object_14326EB50* pArg2, unsigned long long nArg3, unsigned char nArg4)
{
    Object_14326EB50_2* pLocal1 = (Object_14326EB50_2*)pArg2->p00;
    Object_14326EB50_3* pLocal2 = (Object_14326EB50_3*)pArg1->p18;
    if (&pLocal1->n05 > (void*)nArg3)
    {
    }
    else
    {
        pLocal2->n00 = (unsigned short)((unsigned char*)pLocal1)[0];
        pLocal2->n02 = (unsigned short)((unsigned char*)pLocal1)[1];
        pLocal2->n04 = (char)((unsigned char*)pLocal1)[2];
        pLocal2->n06 = (char)((unsigned char*)pLocal1)[3];
        pLocal2->n08 = (unsigned short)((unsigned char*)pLocal1)[4];
        pLocal1 = (Object_14326EB50_2*)(&pLocal1->n05);
        if (nArg4)
        {
            if (&pLocal1->n03 > (void*)nArg3)
            {
                goto L_326ECDA;
            }
            pLocal2->n0A = (char)((unsigned char*)pLocal1)[0];
            pLocal2->n0C = (char)((unsigned char*)pLocal1)[1];
            pLocal2->n0E = (unsigned short)((unsigned char*)pLocal1)[2];
            pLocal1 = (Object_14326EB50_2*)(&pLocal1->n03);
        }
        else
        {
            pLocal2->n0A = 0;
            pLocal2->n0C = 0;
            pLocal2->n0E = 0;
        }
        pArg1->n20 = 1;
        pArg2->p00 = pLocal1;
        return 0;
    }
L_326ECDA:;
    do
    {
    } while (0);
    return 6;
}
