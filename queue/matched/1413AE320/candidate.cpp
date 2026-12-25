// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AE320;
struct Object_1413AE320_1;
struct Object_1413AE320_1
{
    char _unk0x00[0x60];
};
struct Object_1413AE320
{
    char _unk0x00[0xC3F8];
    Object_1413AE320_1 atC3F8[1];           // 0xC3F8
};

// 0x00000001413AE320
void* sub_00000001413AE320(Object_1413AE320* pArg1, int nArg2)
{
    return &pArg1->atC3F8[(unsigned long long)(unsigned int)nArg2];
}
