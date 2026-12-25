// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411DECE0;
struct Object_1411DECE0_1;
struct Object_1411DECE0_1
{
    char _unk0x00[0x130];
};
struct Object_1411DECE0
{
    char _unk0x00[0x130];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001411DFB60(void*);   // 0x00000001411DFB60
void* sub_00000001412654D0(void*);   // 0x00000001412654D0
void* sub_00000001412BF110(void*, void*);   // 0x00000001412BF110
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001411DECE0
void* sub_00000001411DECE0(Object_1411DECE0_1* pArg1, Object_1411DECE0_1* pArg2, Object_1411DECE0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)304, sub_00000001411DFB60(pArg3));
        void* pLocal2 = sub_00000001412654D0(pArg1);
        sub_00000001412BF110(pLocal1, pLocal2);
    }
    return pArg3;
}
