// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376AF60;
struct Object_14376AF60
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

void sub_000000014375A610(void*);   // 0x000000014375A610

// 0x000000014376AF60
void sub_000000014376AF60(Object_14376AF60* pArg1, int nArg2, long long nArg3)
{
    if (0)
        sub_000000014375A610(&nArg2);
    pArg1->n08 += nArg3;
}
