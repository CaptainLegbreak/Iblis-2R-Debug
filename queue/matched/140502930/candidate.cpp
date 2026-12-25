// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140502930;
struct Object_140502930_1;
struct Object_140502930_1
{
    char _unk0x00[0x20];
};
struct Object_140502930
{
    char _unk0x00[0x20];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140502AF0(void*);   // 0x0000000140502AF0
void* sub_0000000140503B90(void*);   // 0x0000000140503B90
void* sub_0000000140504E80(void*, void*);   // 0x0000000140504E80

// 0x0000000140502930
void* sub_0000000140502930(Object_140502930_1* pArg1, Object_140502930_1* pArg2, Object_140502930* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)32, sub_0000000140502AF0(pArg3));
        void* pLocal2 = sub_0000000140503B90(pArg1);
        sub_0000000140504E80(pLocal1, pLocal2);
    }
    return pArg3;
}
