// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409CCA60;
struct Object_1409CCA60_1;
struct Object_1409CCA60_1
{
    Object_1409CCA60* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1409CCA60
{
    char _unk0x00[0x781];
};

// 0x00000001409CCA60
void* sub_00000001409CCA60(Object_1409CCA60_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
