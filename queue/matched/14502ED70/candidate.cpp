// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14502ED70;
struct Object_14502ED70_1;
struct Object_14502ED70_2;
struct Object_14502ED70
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14502ED70_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_14502ED70_2
{
    Object_14502ED70_1* p00;            // 0x00
};

void sub_0000000144FEE540(void*);   // 0x0000000144FEE540

// 0x000000014502ED70
void sub_000000014502ED70(Object_14502ED70* pArg1)
{
    Object_14502ED70_2* pLocal1 = (Object_14502ED70_2*)(&pArg1->n10);
    void* pLocal2 = pLocal1->p00->p40;
    ((void (*)(void*, int))pLocal2)(pLocal1, 0);
    if (false)
    {
        sub_0000000144FEE540(&pLocal1);
    }
}
