// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_143259070;
struct Object_143259120;
struct Object_143259120_1;
struct Object_143259120_2;
struct Object_143259120_3;
struct Object_143259120
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    void* p08;                          // 0x08
};
struct Object_143259120_1
{
    int _unk0x00[3];
};
struct Object_143259120_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_143259120_3
{
    void* p00;                          // 0x00
};

int sub_0000000143259070(Object_143259070*, unsigned int, FT_MemoryRec_FT*);   // 0x0000000143259070

// 0x0000000143259120
int sub_0000000143259120(Object_143259120* pArg1, void* pArg2, Object_143259120_3* pArg3)
{
    int nLocal1 = 0;
    Object_143259120_2* pLocal2 = 0;
    unsigned int nLocal3 = pArg1->n00;
    ++nLocal3;
    if (nLocal3 >= pArg1->n04 && (nLocal1 = sub_0000000143259070((Object_143259070*)pArg1, nLocal3, (FT_MemoryRec_FT*)pArg2), nLocal1))
    {
    }
    else
    {
        pLocal2 = (Object_143259120_2*)(&((Object_143259120_1*)pArg1->p08)[nLocal3] - 1);
        pLocal2->n00 = 0;
        pLocal2->n04 = 0;
        pLocal2->n08 = 0;
        pArg1->n00 = nLocal3;
    }
    pArg3->p00 = pLocal2;
    return nLocal1;
}
