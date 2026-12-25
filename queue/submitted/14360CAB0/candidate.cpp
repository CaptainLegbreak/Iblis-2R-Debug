// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14360CAB0;
struct Object_14360CAB0_1;
struct Object_14360CAB0_2;
struct Object_14360CAB0
{
    Object_14360CAB0_2* p00;            // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned int n14;                   // 0x14
};
struct Object_14360CAB0_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_14360CAB0_2
{
    Object_14360CAB0_1* p00;            // 0x00
};

void sub_000000014360B980(void*, int);   // 0x000000014360B980

// 0x000000014360CAB0
void sub_000000014360CAB0(Object_14360CAB0* pArg1)
{
    sub_000000014360B980(pArg1->p08, pArg1->n10);
    if (!(pArg1->n14 >> 31 & 1))
    {
        void* pLocal1 = pArg1->p00;
        void* pLocal2 = pArg1->p00->p00->p20;
        ((void (*)(void*, void*))pLocal2)(pLocal1, pArg1->p08);
    }
}
