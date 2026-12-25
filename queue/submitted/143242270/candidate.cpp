// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143242270)(void*, void*, int);
struct Object_143242270;
struct Object_143242270_1;
struct Object_143242270_1
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_143242270
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x378];
    Fn_143242270 p388;                      // 0x388
};

// 0x0000000143242270
void sub_0000000143242270(Object_143242270* pArg1, Object_143242270_1* pArg2)
{
    do
    {
    } while (0);
    do
    {
    } while (0);
    pArg1->p388(pArg1->p08, &pArg2->n08, (int)(pArg2->n10 - pArg2->n08));
}
