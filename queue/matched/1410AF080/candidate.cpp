// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410AF080;
struct Object_1410AF080_1;
struct Object_1410AF080_1
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_1410AF080
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void* sub_00000001410A4360(void*, void*, void*, void*, unsigned char);   // 0x00000001410A4360

// 0x00000001410AF080
void* sub_00000001410AF080(void* pArg1, void* pArg2, Object_1410AF080_1* pArg3)
{
    Object_1410AF080 tLocal1;
    tLocal1.f00 = (float)pArg3->n00;
    tLocal1.f04 = (float)pArg3->n02;
    sub_00000001410A4360(pArg1, pArg2, (void*)*(long long*)&tLocal1, nullptr, 0);
    return pArg2;
}
