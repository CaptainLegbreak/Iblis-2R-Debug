// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14156E860;
struct Object_14156E860_1;
struct Object_14156E860_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
};
struct Object_14156E860
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_0000000140867AC0(void*);   // 0x0000000140867AC0
void* sub_000000014156EA20(void*, void*, void*);   // 0x000000014156EA20
void* sub_0000000141572DC0(void*);   // 0x0000000141572DC0

// 0x000000014156E860
void* sub_000000014156E860(Object_14156E860* pArg1, Object_14156E860_1* pArg2)
{
    Object_14156E860* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, sub_0000000140867AC0(&pArg2->n00));
    void* pLocal2 = &pArg1->nB8;
    sub_000000014156EA20(pLocal2, sub_0000000141572DC0(&pArg2->nB8), nullptr);
    return pArg1;
}
