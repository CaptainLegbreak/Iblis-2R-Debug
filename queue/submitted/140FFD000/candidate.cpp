// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FFD000;
struct Object_140FFD000
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

float sub_0000000141023D10(unsigned char);   // 0x0000000141023D10

// 0x0000000140FFD000
void* sub_0000000140FFD000(Object_140FFD000* pArg1, int nArg2)
{
    Object_140FFD000 tLocal1;
    tLocal1.f00 = sub_0000000141023D10((unsigned char)nArg2);
    tLocal1.f04 = sub_0000000141023D10(*(unsigned char*)((char*)&nArg2 + 1));
    tLocal1.f08 = sub_0000000141023D10(*(unsigned char*)((char*)&nArg2 + 2));
    tLocal1.f0C = sub_0000000141023D10(*(unsigned char*)((char*)&nArg2 + 3));
    *pArg1 = tLocal1;
    return pArg1;
}
