// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D3E0B0;
struct Object_142D3E0B0
{
    float* p00;                             // 0x00
    float* p08;                             // 0x08
};

float sub_00000001404EEF00(float);   // 0x00000001404EEF00
float sub_0000000142D41010(float);   // 0x0000000142D41010
float sub_0000000142D41C10(float, float, float);   // 0x0000000142D41C10

// 0x0000000142D3E0B0
float sub_0000000142D3E0B0(Object_142D3E0B0* pArg1, float fArg2)
{
    float fLocal1 = *pArg1->p00 + fArg2;
    float fLocal2 = (sub_00000001404EEF00(2.0f * sub_0000000142D41010(fLocal1) - 1.0f) * 2.0f - 1.0f) * *pArg1->p08;
    return sub_0000000142D41C10(-1.0f, 1.0f, fLocal2);
}
