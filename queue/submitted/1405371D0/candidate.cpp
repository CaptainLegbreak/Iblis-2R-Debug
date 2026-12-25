// Written from the disassembly by a translator (chat 2d-8osc).

struct Object_1405371D0;
struct Object_1405371D0
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};

// 0x00000001405371D0
bool StateIsAnimated(Object_1405371D0* pArg1)
{
    return pArg1->f08 != 0.0f;
}
