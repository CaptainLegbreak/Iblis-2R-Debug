// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D47B0;
struct Object_1439D47B0
{
    char _unk0x00[0x10];
};

float sub_00000001439D3D20(void*, float);   // 0x00000001439D3D20
float sub_00000001439D44B0(void*);   // 0x00000001439D44B0

// 0x00000001439D47B0
void* sub_00000001439D47B0(Object_1439D47B0* pArg1, Object_1439D47B0* pArg2)
{
    sub_00000001439D3D20(pArg1, 1.0f / sub_00000001439D44B0(pArg1));
    *pArg2 = *pArg1;
    return pArg2;
}
