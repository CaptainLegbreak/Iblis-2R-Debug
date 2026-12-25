// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143403D20;
struct Object_143403D20_1;
struct Object_143403D20
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143403D20_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};


// 0x0000000143403D20
void* sub_0000000143403D20(Object_143403D20* pArg1, Object_143403D20_1* pArg2)
{
    void* pLocal1 = pArg1;
    while (pArg1->n00)
    {
        pArg1 = (Object_143403D20*)(&pArg1->n02);
    }
    unsigned short nLocal2;
    int nLocal3;
    while ((nLocal2 = pArg2->n00, pArg2 = (Object_143403D20_1*)(&pArg2->n02), pArg1->n00 = nLocal2, nLocal3 = nLocal2, pArg1 = (Object_143403D20*)(&pArg1->n02), nLocal3))
    {
    }
    return pLocal1;
}
