// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BDF40;
struct Object_1437BDF40_1;
struct Object_1437BDF40_2;
struct Object_1437BDF40_3;
struct Object_1437BDF40_4;
struct Object_1437BDF40
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1437BDF40_1
{
    long long _unk0x00[5];
};
struct Object_1437BDF40_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x20];
    unsigned char n21;                  // 0x21
};
struct Object_1437BDF40_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1437BDF40_4
{
    void* p00;                          // 0x00
};

bool bcIsWhitespace(int);   // 0x00000001405E4840
bool bcIsPrint(unsigned int);   // 0x00000001435EC9D0
float sub_00000001437B0700(void*, void*);   // 0x00000001437B0700

// 0x00000001437BDF40
float sub_00000001437BDF40(Object_1437BDF40* pArg1, Object_1437BDF40_4* pArg2)
{
    while (bcIsWhitespace(pArg1->n00))
    {
        pArg1 = (Object_1437BDF40*)(&pArg1->n02);
    }
    Object_1437BDF40_1 tLocal3;
    unsigned long long nLocal2 = (unsigned long long)(&tLocal3);
    void* pLocal4 = (void*)(nLocal2 + 33);
    Object_1437BDF40_3* pLocal5 = (Object_1437BDF40_3*)pArg1;
    while ((void*)nLocal2 < pLocal4 && pLocal5->n00 && bcIsPrint(pLocal5->n00))
    {
        unsigned char nLocal6 = *(unsigned char*)((char*)pLocal5 + 0);
        pLocal5 = (Object_1437BDF40_3*)(&pLocal5->n02);
        ((Object_1437BDF40_2*)nLocal2)->n00 = nLocal6;
        ++nLocal2;
    }
    ((Object_1437BDF40_2*)nLocal2)->n00 = 0;
    float fLocal1 = sub_00000001437B0700(&tLocal3, &pLocal4);
    if (pArg2)
    {
        pArg2->p00 = (short*)pArg1 + (((char*)pLocal4 - (char*)(&tLocal3)));
    }
    return fLocal1;
}
