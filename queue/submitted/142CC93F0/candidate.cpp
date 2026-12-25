// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC93F0;
struct Object_142CC93F0_1;
struct Object_142CC93F0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_142CC93F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_0000000140531CE0(void*, float);   // 0x0000000140531CE0
void* sub_0000000140ADAC10(void*, void*);   // 0x0000000140ADAC10
void* sub_0000000141123A90(void*);   // 0x0000000141123A90

// 0x0000000142CC93F0
void* sub_0000000142CC93F0(int nArg1)
{
    Object_142CC93F0 tLocal1;
    tLocal1.n00 = (unsigned int)(nArg1 << 16) >> 16;
    tLocal1.n04 = (unsigned int)(nArg1 & 0xFFFF0000) >> 16;
    void* pLocal2 = sub_0000000141123A90(&tLocal1);
    void* pLocal3 = sub_0000000140531CE0(&pLocal2, 65535.0f);
    Object_142CC93F0_1 tLocal4;
    tLocal4.f00 = 0.0f;
    tLocal4.f04 = 0.0f;
    void* pLocal5 = sub_0000000140ADAC10(&tLocal4, &pLocal3);
    return pLocal5;
}
