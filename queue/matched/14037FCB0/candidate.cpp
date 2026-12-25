// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14037FCB0;
struct Object_14037FCB0_1;
struct Object_14037FCB0_1
{
    char _unk0x00[0x68];
};
struct Object_14037FCB0
{
    char _unk0x00[0x68];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140380250(void*);   // 0x0000000140380250
void* sub_0000000140381E20(void*);   // 0x0000000140381E20
void* sub_0000000140383570(void*, void*);   // 0x0000000140383570

// 0x000000014037FCB0
void* sub_000000014037FCB0(Object_14037FCB0_1* pArg1, Object_14037FCB0_1* pArg2, Object_14037FCB0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)104, sub_0000000140380250(pArg3));
        void* pLocal2 = sub_0000000140381E20(pArg1);
        sub_0000000140383570(pLocal1, pLocal2);
    }
    return pArg3;
}
