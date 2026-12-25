// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14502E8F0;
struct Object_14502E8F0_1;
struct Object_14502E8F0_2;
struct Object_14502E8F0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14502E8F0_1
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};
struct Object_14502E8F0_2
{
    Object_14502E8F0_1* p00;            // 0x00
};

void sub_0000000144FEE480(void*);   // 0x0000000144FEE480

// 0x000000014502E8F0
void sub_000000014502E8F0(Object_14502E8F0* pArg1)
{
    Object_14502E8F0_2* pLocal1 = (Object_14502E8F0_2*)(&pArg1->n10);
    void* pLocal2 = pLocal1->p00->p60;
    ((void (*)(void*, int))pLocal2)(pLocal1, 0);
    if (false)
    {
        sub_0000000144FEE480(&pLocal1);
    }
}
