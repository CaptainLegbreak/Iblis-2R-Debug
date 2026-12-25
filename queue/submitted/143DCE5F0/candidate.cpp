// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DCE5F0;
struct Object_143DCE5F0_1;
struct Object_143DCE5F0_2;
struct Object_143DCE5F0
{
    char _unk0x00[0x8];
    Object_143DCE5F0_2* p08;            // 0x08
};
struct Object_143DCE5F0_1
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_143DCE5F0_2
{
    Object_143DCE5F0_1* p00;            // 0x00
};


// 0x0000000143DCE5F0
void sub_0000000143DCE5F0(Object_143DCE5F0* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = pArg1->p08->p00->p38;
    ((void (*)(void*, int))pLocal2)(pLocal1, nArg2);
}
