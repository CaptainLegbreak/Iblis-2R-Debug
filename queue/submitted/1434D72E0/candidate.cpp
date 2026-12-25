// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D72E0;
struct Object_1434D72E0_1;
struct Object_1434D72E0_1
{
    char _unk0x00[0x28];
};
struct Object_1434D72E0
{
    char _unk0x00[0x28];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001434D74A0(void*);   // 0x00000001434D74A0
void* sub_00000001434D8840(void*);   // 0x00000001434D8840
void* sub_00000001434DA250(void*, void*);   // 0x00000001434DA250

// 0x00000001434D72E0
void* sub_00000001434D72E0(Object_1434D72E0_1* pArg1, Object_1434D72E0_1* pArg2, Object_1434D72E0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)40, sub_00000001434D74A0(pArg3));
        sub_00000001434DA250(pLocal1, sub_00000001434D8840(pArg1));
    }
    return pArg3;
}
