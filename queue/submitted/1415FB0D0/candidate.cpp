// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415FB0D0;
struct Object_1415FB0D0_1;
struct Object_1415FB0D0_1
{
    Object_1415FB0D0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1415FB0D0
{
    char _unk0x00[0x2E8];
};

// 0x00000001415FB0D0
void* sub_00000001415FB0D0(Object_1415FB0D0_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}
