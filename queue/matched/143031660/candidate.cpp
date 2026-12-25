// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF6D20;
struct Object_143031660;
struct Object_143031660_1;
struct Object_143031660_2;
struct Object_143031660_3;
struct Object_143031660
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143031660_1
{
    char _unk0x00[0x198];
    int n198;                           // 0x198
    int n19C;                           // 0x19C
    int n1A0;                           // 0x1A0
    int n1A4;                           // 0x1A4
};
struct Object_143031660_2
{
    long long _unk0x00[2];
};
struct Object_143031660_3
{
    void* p00;                          // 0x00
};

float sub_0000000142EF6D20(Object_142EF6D20*, void*);   // 0x0000000142EF6D20

// 0x0000000143031660
float sub_0000000143031660(Object_143031660_1* pArg1, Object_143031660_3* pArg2, Object_143031660* pArg3)
{
    if (pArg3->n00 != pArg1->n198 || pArg3->n04 != pArg1->n19C || pArg3->n08 != pArg1->n1A0 || pArg3->n0C != pArg1->n1A4)
    {
        *(Object_143031660_2*)(&pArg1->n198) = *(Object_143031660_2*)pArg3;
        void* pLocal1 = pArg2->p00;
        return sub_0000000142EF6D20((Object_142EF6D20*)pLocal1, pArg3);
    }
}
