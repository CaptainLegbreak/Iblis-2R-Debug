// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14502DD10;
struct Object_14502DD10_1;
struct Object_14502DD10_2;
struct Object_14502DD10
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14502DD10_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14502DD10_2
{
    Object_14502DD10_1* p00;            // 0x00
};

void sub_0000000144FEE280(void*);   // 0x0000000144FEE280

// 0x000000014502DD10
void sub_000000014502DD10(Object_14502DD10* pArg1)
{
    Object_14502DD10_2* pLocal1 = (Object_14502DD10_2*)(&pArg1->n10);
    void* pLocal2 = pLocal1->p00->p10;
    ((void (*)(void*, int))pLocal2)(pLocal1, 0);
    if (false)
    {
        sub_0000000144FEE280(&pLocal1);
    }
}
