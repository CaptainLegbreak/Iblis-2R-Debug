// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409FC100;
struct Object_1409FC100
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

float sub_0000000140420FB0(float);   // 0x0000000140420FB0
float sub_00000001405EF1F0(float);   // 0x00000001405EF1F0
float sub_00000001409FBF90(void*);   // 0x00000001409FBF90

// 0x00000001409FC100
void sub_00000001409FC100(void* pArg1, Object_1409FC100* pArg2)
{
    float fLocal1 = sub_00000001409FBF90(pArg1) - 0.7853982f;
    pArg2->f00 = sub_0000000140420FB0(fLocal1);
    pArg2->f04 = sub_00000001405EF1F0(fLocal1);
}
