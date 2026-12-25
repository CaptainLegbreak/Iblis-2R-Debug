// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535A350;
struct Object_14535A350_1;
struct Object_14535A350_1
{
    char _unk0x00[0xC8];
};
struct Object_14535A350
{
    char _unk0x00[0xC8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014535A4B0(void*);   // 0x000000014535A4B0
void* sub_000000014535A8F0(void*);   // 0x000000014535A8F0
void* sub_000000014535B120(void*, void*);   // 0x000000014535B120
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014535A350
void* sub_000000014535A350(Object_14535A350_1* pArg1, Object_14535A350_1* pArg2, Object_14535A350* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)200, sub_000000014535A4B0(pArg3));
        sub_000000014535B120(pLocal1, sub_000000014535A8F0(pArg1));
    }
    return pArg3;
}
