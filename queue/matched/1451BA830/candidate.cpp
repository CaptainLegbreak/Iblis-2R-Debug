// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451BA830;
struct Object_1451BA830_1;
struct Object_1451BA830_2;
struct Object_1451BA830
{
    char _unk0x00[0x8];
    Object_1451BA830_2* p08;            // 0x08
};
struct Object_1451BA830_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1451BA830_2
{
    Object_1451BA830_1* p00;            // 0x00
};


// 0x00000001451BA830
void sub_00000001451BA830(Object_1451BA830* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = pArg1->p08->p00->p20;
    ((void (*)(void*, int, int))pLocal2)(pLocal1, nArg2, nArg3);
}
