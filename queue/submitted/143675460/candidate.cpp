// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143675460;
struct Object_143675460_1;
struct Object_143675460_2;
struct Object_143675460_3;
struct Object_143675460
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143675460_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143675460_2
{
    char _unk0x00[0x3E8];
    Object_143675460_1* p3E8;           // 0x3E8
};
struct Object_143675460_3
{
    unsigned char n00;                  // 0x00
};


// 0x0000000143675460
int sub_0000000143675460(Object_143675460* pArg1, Object_143675460_3* pArg2)
{
    int nLocal1 = 0;
    Object_143675460_2* pLocal2 = (Object_143675460_2*)pArg1->p18;
    if (pLocal2 && pLocal2->p3E8->p30)
    {
        pArg2->n00 = 0;
        nLocal1 = ((int (*)(void*, void*))pLocal2->p3E8->p30)(pArg1, pArg2);
    }
    else
    {
        pArg2->n00 = 1;
    }
    return nLocal1;
}
