// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041AE00;
struct Object_14041AE00_1;
struct Object_14041AE00_1
{
    char _unk0x00[0x28];
};
struct Object_14041AE00
{
    char _unk0x00[0x28];
};

void* sub_00000001403352A0(void*);   // 0x00000001403352A0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x000000014041AE00
void* sub_000000014041AE00(Object_14041AE00_1* pArg1, Object_14041AE00_1* pArg2, Object_14041AE00* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)40, sub_00000001403352A0(pArg3));
        D2Value1414FAA90Strc(pLocal1, pArg1);
    }
    return pArg3;
}
