// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457AAE80;
struct Object_1457AAE80_1;
struct Object_1457AAE80_2;
struct Object_1457AAE80
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};
struct Object_1457AAE80_1
{
    void* p00;                          // 0x00
};
struct Object_1457AAE80_2
{
    Object_1457AAE80_1* p00;            // 0x00
};


// 0x00000001457AAE80
void sub_00000001457AAE80(Object_1457AAE80* pArg1)
{
    if (pArg1->nA8 && true)
    {
        Object_1457AAE80_2* pLocal1 = (Object_1457AAE80_2*)pArg1;
        void* pLocal2 = pLocal1->p00->p00;
        ((void (*)(void*, int))pLocal2)(pLocal1, 0);
    }
    pArg1->nA8 = 0;
}
