// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439CA100;
struct Object_1439CA100
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
};

float sub_0000000140421070(float);   // 0x0000000140421070
float sub_00000001439D40A0(void*, void*);   // 0x00000001439D40A0

// 0x00000001439CA100
float sub_00000001439CA100(void* pArg1, void* pArg2, Object_1439CA100* pArg3)
{
    float fLocal1 = sub_00000001439D40A0(pArg3, pArg1) - pArg3->f0C;
    float fLocal2 = sub_00000001439D40A0(pArg3, pArg2);
    if (1.1920929e-07f > sub_0000000140421070(fLocal2))
        return -1.0f;
    return -(fLocal1 / fLocal2);
}
