// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E14E10;
struct Object_143E14E10_1;
struct Object_143E14E10_2;
struct Object_143E14E10
{
    char _unk0x00[0x8];
    Object_143E14E10_2* p08;            // 0x08
};
struct Object_143E14E10_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143E14E10_2
{
    Object_143E14E10_1* p00;            // 0x00
};


// 0x0000000143E14E10
void sub_0000000143E14E10(Object_143E14E10* pArg1, void* pArg2, double fArg3)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = pArg1->p08->p00->p18;
    ((void (*)(void*, void*, double))pLocal2)(pLocal1, pArg2, fArg3);
}
