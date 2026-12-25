// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14162F180;
struct Object_14162F180
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* sub_00000001403620A0(void*, void*);   // 0x00000001403620A0
void* sub_000000014162D230(void*);   // 0x000000014162D230

// 0x000000014162F180
void* sub_000000014162F180(Object_14162F180* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014162D230(&pArg1->n30);
    return sub_00000001403620A0(pLocal1, pArg2);
}
