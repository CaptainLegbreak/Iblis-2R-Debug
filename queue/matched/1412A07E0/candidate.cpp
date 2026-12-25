// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412A07E0;
struct Object_1412A07E0
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

// 0x00000001412A07E0
void* sub_00000001412A07E0(Object_1412A07E0* pArg1, float* pArg2, void** pArg3)
{
    pArg1->f00 = *pArg2;
    pArg1->p08 = *pArg3;
    return pArg1;
}
