// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14502E710;
struct Object_14502E710_1;
struct Object_14502E710_2;
struct Object_14502E710
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14502E710_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_14502E710_2
{
    Object_14502E710_1* p00;            // 0x00
};

void sub_0000000144FEE430(void*);   // 0x0000000144FEE430

// 0x000000014502E710
void sub_000000014502E710(Object_14502E710* pArg1)
{
    Object_14502E710_2* pLocal1 = (Object_14502E710_2*)(&pArg1->n10);
    void* pLocal2 = pLocal1->p00->p28;
    ((void (*)(void*, int))pLocal2)(pLocal1, 0);
    if (false)
    {
        sub_0000000144FEE430(&pLocal1);
    }
}
