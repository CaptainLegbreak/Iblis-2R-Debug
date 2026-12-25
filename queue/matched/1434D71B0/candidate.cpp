// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D71B0;
struct Object_1434D71B0_1;
struct Object_1434D71B0_1
{
    char _unk0x00[0x38];
};
struct Object_1434D71B0
{
    char _unk0x00[0x38];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001434D7490(void*);   // 0x00000001434D7490
void* sub_00000001434D8810(void*);   // 0x00000001434D8810
void* sub_00000001434DAA30(void*, void*);   // 0x00000001434DAA30
// iblis: differs its result is used here

// 0x00000001434D71B0
void* sub_00000001434D71B0(Object_1434D71B0_1* pArg1, Object_1434D71B0_1* pArg2, Object_1434D71B0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)56, sub_00000001434D7490(pArg3));
        sub_00000001434DAA30(pLocal1, sub_00000001434D8810(pArg1));
    }
    return pArg3;
}
