// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376ADD0;
struct Object_14376ADD0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

void sub_000000014375A5C0(void*);   // 0x000000014375A5C0

// 0x000000014376ADD0
void sub_000000014376ADD0(Object_14376ADD0* pArg1, unsigned char nArg2, long long nArg3)
{
    if (0)
        sub_000000014375A5C0(&nArg2);
    pArg1->n08 += nArg3;
}
