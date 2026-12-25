// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B085C0;
struct Object_140B085C0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x0000000140B085C0
void* sub_0000000140B085C0(unsigned int nArg1)
{
    Object_140B085C0 tLocal1;
    tLocal1.f00 = (float)(unsigned short)nArg1 + 0.5f;
    tLocal1.f04 = (float)(unsigned short)*(short*)((char*)&nArg1 + 2) + 0.5f;
    return (void*)*(long long*)&tLocal1;
}
