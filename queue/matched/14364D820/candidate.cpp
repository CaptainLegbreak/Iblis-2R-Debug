// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14364D820;
struct Object_14364D820_1;
struct Object_14364D820_1
{
    char _unk0x00[0x10];
};
struct Object_14364D820
{
    char _unk0x00[0x10];
};

void sub_000000014364D090(void*, void*, void*, void*, unsigned char);   // 0x000000014364D090
void* sub_000000014364D630(void*);   // 0x000000014364D630

// 0x000000014364D820
void sub_000000014364D820(Object_14364D820* pArg1, Object_14364D820* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    --pArg2;
    Object_14364D820_1 tLocal2;
    tLocal2 = *(Object_14364D820_1*)sub_000000014364D630(pArg2);
    sub_000000014364D090(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_000000014364D630(&tLocal2), nArg3);
}
