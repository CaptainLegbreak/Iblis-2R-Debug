// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436753F0;
struct Object_1436753F0_1;
struct Object_1436753F0_2;
struct Object_1436753F0_3;
struct Object_1436753F0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1436753F0_1
{
    int n00;                            // 0x00
};
struct Object_1436753F0_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1436753F0_3
{
    char _unk0x00[0x3E8];
    Object_1436753F0_2* p3E8;           // 0x3E8
};


// 0x00000001436753F0
int sub_00000001436753F0(Object_1436753F0* pArg1, Object_1436753F0_1* pArg2)
{
    int nLocal1 = 0;
    Object_1436753F0_3* pLocal2 = (Object_1436753F0_3*)pArg1->p18;
    pArg2->n00 = 0;
    if (pLocal2->p3E8->p20)
    {
        nLocal1 = ((int (*)(void*, void*))pLocal2->p3E8->p20)(pArg1, pArg2);
    }
    return nLocal1;
}
