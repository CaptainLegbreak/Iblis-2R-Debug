// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416D3EA0;
struct Object_1416D3EA0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xFF];
};

extern Object_1416D3EA0 g_000000014AC2ADE0[];   // 0x000000014AC2ADE0

// 0x00000001416D3EA0
void* sub_00000001416D3EA0(int nArg1)
{
    return &(&g_000000014AC2ADE0[(unsigned long long)(unsigned int)nArg1])->an00[0];
}
