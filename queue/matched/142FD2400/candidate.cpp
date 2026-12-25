// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FD2400;
struct Object_142FD2400_1;
struct Object_142FD2400_1
{
    Object_142FD2400* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_142FD2400
{
    char _unk0x00[0x140];
};

// 0x0000000142FD2400
void* sub_0000000142FD2400(Object_142FD2400_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
