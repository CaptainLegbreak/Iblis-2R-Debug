// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411DD760;
struct Object_1411DD760_1;
struct Object_1411DD760_1
{
    char _unk0x00[0xD0];
};
struct Object_1411DD760
{
    char _unk0x00[0xD0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141051CF0(void*);   // 0x0000000141051CF0
void* sub_00000001412BF660(void*, void*);   // 0x00000001412BF660
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001411DD760
void* sub_00000001411DD760(Object_1411DD760_1* pArg1, Object_1411DD760_1* pArg2, Object_1411DD760* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)208, sub_0000000141051CF0(pArg3));
        sub_00000001412BF660(pLocal1, pArg1);
    }
    return pArg3;
}
