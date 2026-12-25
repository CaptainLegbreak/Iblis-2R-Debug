// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_14362AA50)(void*, void*, void*);
struct Object_14362AA50;
struct Object_14362AA50
{
    char _unk0x00[0x140];
    void* p140;                             // 0x140
    char _unk0x148[0x38];
    Fn_14362AA50 p180;                      // 0x180
    void* p188;                             // 0x188
};

// 0x000000014362AA50
bool sub_000000014362AA50(Object_14362AA50* pArg1, void* pArg2)
{
    if (!pArg1->p180)
        return false;
    return !pArg1->p180(pArg1->p188, pArg2, pArg1->p140);
}
