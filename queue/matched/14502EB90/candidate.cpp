// The code of 0x000000014502ED70 with other addresses and constants; the names are placeholders.
struct Object_14502EB90;
struct Object_14502EB90_1;
struct Object_14502EB90_2;
struct Object_14502EB90
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14502EB90_1
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};
struct Object_14502EB90_2
{
    Object_14502EB90_1* p00;            // 0x00
};

void sub_0000000144FEE4F0(void*);   // 0x0000000144FEE4F0

// 0x000000014502EB90
void sub_000000014502EB90(Object_14502EB90* pArg1)
{
    Object_14502EB90_2* pLocal1 = (Object_14502EB90_2*)(&pArg1->n10);
    void* pLocal2 = pLocal1->p00->p58;
    ((void (*)(void*, int))pLocal2)(pLocal1, 0);
    if (false)
    {
        sub_0000000144FEE4F0(&pLocal1);
    }
}
