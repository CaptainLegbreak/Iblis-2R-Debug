// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144C71340;
struct Object_144C71340
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

bool sub_00000001449FAA00(void*);   // 0x00000001449FAA00

// 0x0000000144C71340
void* sub_0000000144C71340(Object_144C71340* pArg1)
{
    if (sub_00000001449FAA00(pArg1))
        return pArg1->p20;
    return nullptr;
}
