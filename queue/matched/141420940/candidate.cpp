// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141420940;
struct Object_141420940
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

float sub_0000000141420920(int);   // 0x0000000141420920

// 0x0000000141420940
void* sub_0000000141420940(int nArg1, int nArg2)
{
    Object_141420940 tLocal1;
    tLocal1.f00 = sub_0000000141420920(nArg1);
    tLocal1.f04 = sub_0000000141420920(nArg2);
    return (void*)*(long long*)&tLocal1;
}
