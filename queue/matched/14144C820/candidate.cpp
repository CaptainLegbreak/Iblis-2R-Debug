// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144C820;
struct Object_14144C820_1;
struct Object_14144C820_1
{
    char _unk0x00[0x540];
};
struct Object_14144C820
{
    char _unk0x00[0x540];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141016380(void*);   // 0x0000000141016380
void* sub_000000014101AFD0(void*, void*);   // 0x000000014101AFD0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014144D840(void*);   // 0x000000014144D840

// 0x000000014144C820
void* sub_000000014144C820(Object_14144C820_1* pArg1, Object_14144C820_1* pArg2, Object_14144C820* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)0x540, sub_0000000141016380(pArg3));
        void* pLocal2 = sub_000000014144D840(pArg1);
        sub_000000014101AFD0(pLocal1, pLocal2);
    }
    return pArg3;
}
