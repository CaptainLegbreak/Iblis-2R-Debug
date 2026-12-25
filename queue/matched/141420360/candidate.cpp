// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141420360;
struct Object_141420360
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x0000000141420360
void* sub_0000000141420360(int nArg1, int nArg2)
{
    Object_141420360 tLocal1;
    tLocal1.f00 = (float)nArg1 / 65536.0f;
    tLocal1.f04 = (float)nArg2 / 65536.0f;
    return (void*)*(long long*)&tLocal1;
}
