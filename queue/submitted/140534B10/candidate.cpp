// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140534B10;
struct Object_140534B10
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void* sub_00000001405349F0(float, void*);   // 0x00000001405349F0
float sub_00000001405350A0(float);   // 0x00000001405350A0

// 0x0000000140534B10
void* sub_0000000140534B10(Object_140534B10* pArg1)
{
    void* pLocal1 = sub_00000001405349F0(sub_00000001405350A0(pArg1->f00 * pArg1->f00 + pArg1->f04 * pArg1->f04), pArg1);
    return pLocal1;
}
