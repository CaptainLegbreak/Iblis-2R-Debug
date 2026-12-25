// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AE350;
struct Object_1413AE350_1;
struct Object_1413AE350
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_1413AE350_1
{
    char _unk0x00[0xFC];
    Object_1413AE350 tFC;                   // 0xFC
};
#pragma pack(pop)

// 0x00000001413AE350
void* sub_00000001413AE350(Object_1413AE350_1* pArg1, Object_1413AE350* pArg2)
{
    *pArg2 = pArg1->tFC;
    return pArg2;
}
