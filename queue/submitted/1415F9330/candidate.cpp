// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F9330;
struct Object_1415F9330_1;
struct Object_1415F9330_1
{
    char _unk0x00[0x2E8];
};
struct Object_1415F9330
{
    char _unk0x00[0x2E8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001415F93F0(void*);   // 0x00000001415F93F0
void* sub_00000001415F96F0(void*);   // 0x00000001415F96F0
void* sub_00000001415F9B50(void*, void*);   // 0x00000001415F9B50
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415F9330
void* sub_00000001415F9330(Object_1415F9330_1* pArg1, Object_1415F9330_1* pArg2, Object_1415F9330* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)744, sub_00000001415F93F0(pArg3));
        void* pLocal2 = sub_00000001415F96F0(pArg1);
        sub_00000001415F9B50(pLocal1, pLocal2);
    }
    return pArg3;
}
