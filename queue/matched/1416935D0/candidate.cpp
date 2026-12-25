// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416935D0;
struct Object_1416935D0_1;
struct Object_1416935D0_1
{
    Object_1416935D0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1416935D0
{
    char _unk0x00[0x208];
};

// 0x00000001416935D0
void* sub_00000001416935D0(Object_1416935D0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
