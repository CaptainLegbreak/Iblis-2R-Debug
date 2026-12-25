// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141489500;
struct Object_141489500_1;
struct Object_141489500_1
{
    char _unk0x00[0x118];
};
struct Object_141489500
{
    char _unk0x00[0x118];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001411DFB30(void*);   // 0x00000001411DFB30
void* sub_00000001412BEB60(void*, void*);   // 0x00000001412BEB60
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014148D8C0(void*);   // 0x000000014148D8C0

// 0x0000000141489500
void* sub_0000000141489500(Object_141489500_1* pArg1, Object_141489500_1* pArg2, Object_141489500* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)280, sub_00000001411DFB30(pArg3));
        void* pLocal2 = sub_000000014148D8C0(pArg1);
        sub_00000001412BEB60(pLocal1, pLocal2);
    }
    return pArg3;
}
