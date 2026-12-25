// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145128090;
struct Object_145128090_1;
struct Object_145128090_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_145128090
{
    void* _unk0x00[2];
};

void* sub_0000000145006CB0(void*, void*);   // 0x0000000145006CB0
void sub_0000000145010DF0(void*);   // 0x0000000145010DF0
void* sub_000000014512B5E0(void*, void*);   // 0x000000014512B5E0
void* sub_000000014512D8A0(void*);   // 0x000000014512D8A0

// 0x0000000145128090
void* sub_0000000145128090(void* pArg1, void* pArg2)
{
    Object_145128090 tLocal1;
    sub_000000014512B5E0(&tLocal1, pArg1);
    ((Object_145128090_1*)sub_000000014512D8A0(&tLocal1))->nF0 = 0;
    sub_0000000145006CB0(pArg2, &tLocal1);
    sub_0000000145010DF0(&tLocal1);
    return pArg2;
}
