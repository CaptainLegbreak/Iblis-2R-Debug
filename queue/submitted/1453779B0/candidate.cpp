// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453779B0;
struct Object_1453779B0_1;
struct Object_1453779B0_2;
struct Object_1453779B0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    Object_1453779B0_2* p08;            // 0x08
};
struct Object_1453779B0_1
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_1453779B0_2
{
    Object_1453779B0_1* p00;            // 0x00
};


// 0x00000001453779B0
void sub_00000001453779B0(Object_1453779B0* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = pArg1->p08->p00->p70;
    ((void (*)(void*, int, int))pLocal2)(pLocal1, pArg1->n00, nArg2);
}
