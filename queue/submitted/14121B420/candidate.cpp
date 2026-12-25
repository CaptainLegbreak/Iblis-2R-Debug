// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14121B420;
struct Object_14121B420_1;
struct Object_14121B420_1
{
    void* _unk0x00[16];
};
struct Object_14121B420
{
    char _unk0x00[0x80];
};

void sub_000000014121A1E0(void*, void*, void*, void*, unsigned char);   // 0x000000014121A1E0
void* sub_000000014121AF80(void*);   // 0x000000014121AF80

// 0x000000014121B420
void sub_000000014121B420(Object_14121B420* pArg1, Object_14121B420* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_14121B420_1 tLocal1;
        tLocal1 = *(Object_14121B420_1*)sub_000000014121AF80(pArg2);
        *pArg2 = *(Object_14121B420*)sub_000000014121AF80(pArg1);
        sub_000000014121A1E0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_000000014121AF80(&tLocal1), nArg3);
    }
}
