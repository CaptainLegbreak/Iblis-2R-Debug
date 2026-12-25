// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E350;
struct Object_1408AF210;
struct Object_1408AF210
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};

void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350

// 0x00000001408AF210
int sub_00000001408AF210(Object_1408AF210* pArg1)
{
    return (int)sub_000000014069E350((Object_14069E350*)pArg1->pD8);
}
