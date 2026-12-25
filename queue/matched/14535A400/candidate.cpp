// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535A400;
struct Object_14535A400_1;
struct Object_14535A400_1
{
    char _unk0x00[0x8];
};
struct Object_14535A400
{
    char _unk0x00[0x8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014535A4C0(void*);   // 0x000000014535A4C0
void* sub_000000014535A920(void*);   // 0x000000014535A920
void* sub_000000014535AA70(void*, void*);   // 0x000000014535AA70
// iblis: differs its result is used here

// 0x000000014535A400
void* sub_000000014535A400(Object_14535A400_1* pArg1, Object_14535A400_1* pArg2, Object_14535A400* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)8, sub_000000014535A4C0(pArg3));
        sub_000000014535AA70(pLocal1, sub_000000014535A920(pArg1));
    }
    return pArg3;
}
