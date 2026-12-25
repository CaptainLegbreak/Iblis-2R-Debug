// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DD0F30;
struct Object_140DD0F30_1;
struct Object_140DD0F30_2;
struct Object_140DD0F30_3;
struct Object_140DD0F30
{
    Object_140DD0F30_2* p00;            // 0x00
};
struct Object_140DD0F30_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};
struct Object_140DD0F30_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140DD0F30_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x35];
    unsigned char n3A;                  // 0x3A
};

void* sub_0000000140503460(void*, void*);   // 0x0000000140503460

// 0x0000000140DD0F30
int sub_0000000140DD0F30(Object_140DD0F30* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)4;
    void* pLocal2 = (void*)88;
    void* pLocal3 = (void*)2;
    void* pLocal4 = (void*)58;
    unsigned short nLocal5 = 0;
    Object_140DD0F30_3* pLocal6 = (Object_140DD0F30_3*)pArg1->p00;
    void* pLocal7 = sub_0000000140503460(pLocal6, pArg2);
    if (pLocal7 < (void*)4)
    {
        return 0;
    }
    Object_140DD0F30_1* pLocal8 = (Object_140DD0F30_1*)pLocal6;
    pLocal8 = (Object_140DD0F30_1*)(&pLocal8->n02);
    unsigned char nLocal9 = pLocal8->n00;
    if (nLocal9 < 1)
    {
        pArg1->p00 = (Object_140DD0F30_2*)(&pArg1->p00->n04);
        return 0;
    }
    pLocal6 = (Object_140DD0F30_3*)(&pLocal6->n04);
    void* pLocal10 = sub_0000000140503460(pLocal6, pArg2);
    if (pLocal10 < (void*)88)
    {
        return 5;
    }
    pLocal6 = (Object_140DD0F30_3*)(&pLocal6->n3A);
    nLocal5 = pLocal6->n00;
    void* pLocal11 = sub_0000000140503460(pArg1->p00, pArg2);
    unsigned long long nLocal12 = (unsigned long long)(unsigned int)nLocal5 + 92;
    if (pLocal11 < (void*)nLocal12)
    {
        return 5;
    }
    pArg1->p00 = (Object_140DD0F30_2*)((char*)pArg1->p00 + nLocal12);
    return 0;
}
