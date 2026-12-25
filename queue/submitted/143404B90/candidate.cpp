// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143404B90;
struct Object_143404B90_1;
struct Object_143404B90
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143404B90_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};


// one object in the frame
struct Group_143404B90_3
{
    unsigned short nLocal3;
    unsigned short nLocal4;
};

// 0x0000000143404B90
int sub_0000000143404B90(Object_143404B90* pArg1, Object_143404B90_1* pArg2)
{
    unsigned short nLocal1;
    unsigned short nLocal2;
    for (;;)
    {
        Group_143404B90_3 tGroup3;
        tGroup3.nLocal3 = pArg1->n00;
        pArg1 = (Object_143404B90*)(&pArg1->n02);
        nLocal1 = tGroup3.nLocal3;
        tGroup3.nLocal4 = pArg2->n00;
        pArg2 = (Object_143404B90_1*)(&pArg2->n02);
        nLocal2 = tGroup3.nLocal4;
        if (nLocal1 != nLocal2 || !nLocal1)
        {
            break;
        }
    }
    return nLocal1 - nLocal2;
}
