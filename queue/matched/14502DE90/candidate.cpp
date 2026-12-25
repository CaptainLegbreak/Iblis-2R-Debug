// The code of 0x000000014502DD10 with other addresses and constants; the names are placeholders.
struct Object_14502DE90;
struct Object_14502DE90_1;
struct Object_14502DE90_2;
struct Object_14502DE90
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x38
};
struct Object_14502DE90_1
{
    char _unk0x00[0x38];
    void* p10;                          // 0x38
};
struct Object_14502DE90_2
{
    Object_14502DE90_1* p00;            // 0x00
};

void sub_0000000144FEE2C0(void*);   // 0x0000000144FEE2C0

// 0x000000014502DE90
void sub_000000014502DE90(Object_14502DE90* pArg1)
{
    Object_14502DE90_2* pLocal1 = (Object_14502DE90_2*)(&pArg1->n10);
    void* pLocal2 = pLocal1->p00->p10;
    ((void (*)(void*, int))pLocal2)(pLocal1, 0);
    if (false)
    {
        sub_0000000144FEE2C0(&pLocal1);
    }
}
