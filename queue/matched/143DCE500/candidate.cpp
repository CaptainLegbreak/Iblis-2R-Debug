// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DCE500;
struct Object_143DCE500_1;
struct Object_143DCE500_2;
struct Object_143DCE500
{
    char _unk0x00[0x8];
    Object_143DCE500_2* p08;            // 0x08
};
struct Object_143DCE500_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_143DCE500_2
{
    Object_143DCE500_1* p00;            // 0x00
};


// 0x0000000143DCE500
void sub_0000000143DCE500(Object_143DCE500* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = pArg1->p08->p00->p20;
    ((void (*)(void*, int))pLocal2)(pLocal1, nArg2);
}
