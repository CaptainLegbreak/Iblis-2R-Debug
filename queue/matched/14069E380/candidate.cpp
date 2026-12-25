// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E330;
struct Object_14069E330
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

float sub_000000014069E330(Object_14069E330*);   // 0x000000014069E330

// 0x000000014069E380
float sub_000000014069E380(Object_14069E330* pArg1)
{
    return sub_000000014069E330(pArg1) * (pArg1->p30 ? sub_000000014069E380((Object_14069E330*)pArg1->p30) : 1.0f);
}
