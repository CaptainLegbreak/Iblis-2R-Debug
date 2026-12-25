// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444C1BD0;
struct Object_1444C1BD0_1;
struct Object_1444C1BD0_2;
struct Object_1444C1BD0_3;
struct Object_1444C1BD0
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
};
struct Object_1444C1BD0_1
{
    char _unk0x00[0x35C];
    int n35C;                           // 0x35C
    char _unk0x360[0x4];
    int n364;                           // 0x364
    int n368;                           // 0x368
    char _unk0x36C[0x9C];
    void* p408;                         // 0x408
    char _unk0x410[0xCD8];
    unsigned char n10E8;                // 0x10E8
};
struct Object_1444C1BD0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1444C1BD0_3
{
    char _unk0x00[0x4];
    char n04;                           // 0x04
};

int sub_00000001444AD010(void*, int, int);   // 0x00000001444AD010

// 0x00000001444C1BD0
int sub_00000001444C1BD0(Object_1444C1BD0* pArg1)
{
    Object_1444C1BD0_1* pLocal1 = (Object_1444C1BD0_1*)(&pArg1->n28E10);
    void* pLocal2 = pLocal1->p408;
    void* pLocal3 = &pLocal1->n10E8;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    for (; nLocal6 < pLocal1->n35C; ++nLocal6)
    {
        Object_1444C1BD0_2* pLocal7 = (Object_1444C1BD0_2*)pLocal2;
        int nLocal8 = 0;
        for (; nLocal8 < pLocal1->n364; ++nLocal8, pLocal7 = (Object_1444C1BD0_2*)(&pLocal7->n08))
        {
            int nLocal9 = ((Object_1444C1BD0_3*)((long long*)pLocal7)[0])->n04;
            int nLocal10 = sub_00000001444AD010(pLocal3, nLocal9, 0);
            nLocal4 += nLocal10;
            ++nLocal5;
        }
        pLocal2 = (void**)pLocal2 + pLocal1->n368;
    }
    return nLocal4 / (pLocal1->n35C * pLocal1->n364);
}
