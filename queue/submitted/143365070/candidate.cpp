// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143365070;
struct Object_143365070
{
    int n00;                                // 0x00
    float f04;                              // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB];
};

extern int g_00000001481A4510[];   // 0x00000001481A4510

// 0x0000000143365070
void* sub_0000000143365070(Object_143365070* pArg1, unsigned char format, float depth)
{
    Object_143365070 value;
    value.n00 = g_00000001481A4510[(unsigned long long)(unsigned int)format];
    value.f04 = depth;
    value.n08 = 0;
    *pArg1 = value;
    return pArg1;
}
