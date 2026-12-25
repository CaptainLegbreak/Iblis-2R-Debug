// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DBA10;
struct Object_1433DBA10_1;
struct Object_1433DBA10_2;
struct Object_1433DBA10
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x6];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_1433DBA10_1
{
    char _unk0x00[0xF];
    unsigned char n0F;                  // 0x0F
};
struct Object_1433DBA10_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x00000001433DBA10
char sub_00000001433DBA10(Object_1433DBA10* pArg1, int nArg2)
{
    if (nArg2 <= 27)
    {
        pArg1->n08 = 2;
        return 1;
    }
    if (nArg2 <= 0x7FFFFFF5)
    {
        ++nArg2;
        Object_1433DBA10_1* pLocal1 = (Object_1433DBA10_1*)((long long)nArg2 * 2 + 4);
        pLocal1 = (Object_1433DBA10_1*)((long long)(&pLocal1->n0F) & 0xFFFFFFFFFFFFFFF0ULL);
        Object_1433DBA10_2* pLocal2 = (Object_1433DBA10_2*)sub_000000014533DA20(pLocal1);
        if (pLocal2)
        {
            pLocal2->n00 = 1;
            pLocal2 = (Object_1433DBA10_2*)(&pLocal2->n04);
            pLocal1 = (Object_1433DBA10_1*)((char*)pLocal1 - 4);
            pArg1->p18 = pLocal2;
            pArg1->n10 = (int)((unsigned long long)pLocal1 / 2);
            pArg1->n08 = 4;
            return 1;
        }
    }
    pArg1->n08 = 1;
    pArg1->p18 = 0;
    pArg1->n10 = 0;
    return 0;
}
