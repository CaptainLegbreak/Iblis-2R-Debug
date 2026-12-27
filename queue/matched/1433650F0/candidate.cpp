// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D3D12_CLEAR_VALUE;
struct D3D12_CLEAR_VALUE
{
    int Format;                             // 0x00
    float f04;                              // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB];
};

extern int g_00000001481A4510[];   // 0x00000001481A4510

// 0x00000001433650F0
void* sub_00000001433650F0(D3D12_CLEAR_VALUE* pArg1, unsigned char format, unsigned char stencil)
{
    D3D12_CLEAR_VALUE value;
    value.Format = g_00000001481A4510[(unsigned long long)(unsigned int)format];
    value.f04 = 0.0f;
    value.n08 = stencil;
    *pArg1 = value;
    return pArg1;
}
