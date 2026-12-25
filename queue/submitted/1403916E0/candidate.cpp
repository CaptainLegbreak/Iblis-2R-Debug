// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403916E0;
struct Object_1403916E0_1;
struct Object_1403916E0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1403916E0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x00000001403916E0
void* sub_00000001403916E0(Object_1403916E0_1* pArg1)
{
    Object_1403916E0 tLocal1;
    tLocal1.f00 = (float)pArg1->n00;
    tLocal1.f04 = (float)pArg1->n04;
    return (void*)*(long long*)&tLocal1;
}
