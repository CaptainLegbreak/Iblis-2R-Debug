// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141576E10;
struct Object_141576E10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000141576A70(void*);   // 0x0000000141576A70
void* sub_000000014157A7F0(void*);   // 0x000000014157A7F0

// 0x0000000141576E10
void sub_0000000141576E10(long long** pArg1, Object_141576E10* pArg2)
{
    long long nLocal1 = (long long)sub_000000014157A7F0(sub_0000000141576A70(&pArg2->n08));
    long long nLocal2 = **pArg1;
    **pArg1 = nLocal2 + nLocal1;
}
