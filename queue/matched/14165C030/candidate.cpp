// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14165C030;
struct Object_14165C030_1;
struct Object_14165C030_2;
struct Object_14165C030
{
    Object_14165C030_1* p00;            // 0x00
};
struct Object_14165C030_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_14165C030_2
{
    void* p00;                          // 0x00
};


// 0x000000014165C030
void* sub_000000014165C030(Object_14165C030* pArg1, Object_14165C030_2* pArg2, int nArg3)
{
    void* pLocal1 = pArg1->p00;
    pArg1->p00 = (Object_14165C030_1*)(&pArg1->p00->n20);
    pArg2->p00 = pLocal1;
    return pArg2;
}
