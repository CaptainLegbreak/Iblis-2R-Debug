// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113DD30;
struct Object_14113DD30_1;
struct Object_14113DD30_2;
struct Object_14113DD30_2
{
    void* _unk0x00[2];
};
struct Object_14113DD30_1
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};
struct Object_14113DD30
{
    void* _unk0x00[2];
};

void* sub_0000000140675A40(void*, void*);   // 0x0000000140675A40
void sub_0000000140679190(void*);   // 0x0000000140679190
void* sub_00000001410630C0(void*, void*);   // 0x00000001410630C0
void* sub_00000001410686D0(void*, void*);   // 0x00000001410686D0
void* sub_000000014113DB50(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DB50
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014113DD30
void* sub_000000014113DD30(void* pArg1, void* pArg2, Object_14113DD30_1* pArg3, unsigned char nArg4, unsigned char nArg5)
{
    Object_14113DD30 tLocal1;
    sub_00000001410630C0(&tLocal1, nullptr);
    if (pArg3)
    {
        Object_14113DD30_2 tLocal2;
        sub_00000001410686D0(&tLocal1, sub_000000014113DB50(pArg1, &tLocal2, pArg3->pD8, nArg4, nArg5));
        sub_0000000140679190(&tLocal2);
    }
    sub_0000000140675A40(pArg2, &tLocal1);
    sub_0000000140679190(&tLocal1);
    return pArg2;
}
