// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14052D480;
struct Object_14052D480_1;
struct Object_14052D480_1
{
    char _unk0x00[0x210];
};
struct Object_14052D480
{
    char _unk0x00[0x210];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014052D560(void*);   // 0x000000014052D560
void* sub_000000014052E240(void*);   // 0x000000014052E240
void* sub_000000014052FC10(void*, void*);   // 0x000000014052FC10
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014052D480
void* sub_000000014052D480(Object_14052D480_1* pArg1, Object_14052D480_1* pArg2, Object_14052D480* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)528, sub_000000014052D560(pArg3));
        void* pLocal2 = sub_000000014052E240(pArg1);
        sub_000000014052FC10(pLocal1, pLocal2);
    }
    return pArg3;
}
