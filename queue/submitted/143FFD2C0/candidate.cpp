// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FFD2C0;
struct Object_143FFD2C0_1;
struct Object_143FFD2C0_1
{
    char _unk0x00[0x438];
};
struct Object_143FFD2C0
{
    char _unk0x00[0x438];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001415F4C10(void*);   // 0x00000001415F4C10
void* sub_00000001415F4FD0(void*, void*);   // 0x00000001415F4FD0

// 0x0000000143FFD2C0
void* sub_0000000143FFD2C0(Object_143FFD2C0_1* pArg1, Object_143FFD2C0_1* pArg2, Object_143FFD2C0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)0x438, sub_00000001415F4C10(pArg3));
        sub_00000001415F4FD0(pLocal1, pArg1);
    }
    return pArg3;
}
