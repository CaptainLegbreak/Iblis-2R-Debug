// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F4C4C0;
struct Object_142F4C4C0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

float sub_00000001405EF130(float);   // 0x00000001405EF130
float sub_0000000140896700(float);   // 0x0000000140896700
float sub_0000000142F44B30(void*, int);   // 0x0000000142F44B30

// 0x0000000142F4C4C0
void* sub_0000000142F4C4C0(void* pArg1)
{
    Object_142F4C4C0 tLocal1;
    tLocal1.f00 = sub_0000000140896700(sub_00000001405EF130(sub_0000000142F44B30(pArg1, 0))) * 2.0f;
    tLocal1.f04 = sub_0000000140896700(sub_00000001405EF130(sub_0000000142F44B30(pArg1, 1))) * 2.0f;
    return (void*)*(long long*)&tLocal1;
}
