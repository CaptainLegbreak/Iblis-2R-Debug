// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140999960;
struct Object_140999960_1;
struct Object_140999960_1
{
    Object_140999960* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140999960
{
    char _unk0x00[0x2C];
};

// 0x0000000140999960
void* sub_0000000140999960(Object_140999960_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
