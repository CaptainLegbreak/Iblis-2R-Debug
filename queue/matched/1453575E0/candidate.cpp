// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453575E0;
struct Object_1453575E0
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
};

// 0x00000001453575E0
bool sub_00000001453575E0(Object_1453575E0* pArg1)
{
    if (pArg1->p50 || pArg1->p58)
        return true;
    return false;
}
