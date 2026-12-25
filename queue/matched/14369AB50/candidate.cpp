// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14369AB50)(int, int);
struct Object_14369AB50;
struct Object_14369AB50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    int n28;                                // 0x28
};

extern Fn_14369AB50 g_0000000149ADA090;   // 0x0000000149ADA090
void sub_00000001436A8790(void*, void*);   // 0x00000001436A8790

// 0x000000014369AB50
void* sub_000000014369AB50()
{
    Object_14369AB50* pLocal1 = (Object_14369AB50*)g_0000000149ADA090(48, 1);
    if (!pLocal1)
        return nullptr;
    sub_00000001436A8790(&pLocal1->n08, nullptr);
    pLocal1->n28 = 8;
    return pLocal1;
}
