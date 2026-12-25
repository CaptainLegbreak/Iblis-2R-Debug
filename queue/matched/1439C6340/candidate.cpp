// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439C6340;
struct Object_1439C6340
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

// 0x00000001439C6340
void* sub_00000001439C6340(Object_1439C6340* pArg1, void* pArg2)
{
    Object_1439C6340 tLocal1;
    tLocal1.f00 = *(float*)&pArg2;
    tLocal1.f04 = *(float*)((char*)&pArg2 + 4);
    tLocal1.f08 = 0.0f;
    tLocal1.f0C = 0.0f;
    *pArg1 = tLocal1;
    return pArg1;
}
