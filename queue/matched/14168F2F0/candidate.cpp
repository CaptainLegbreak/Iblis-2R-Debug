// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14168F2F0;
struct Object_14168F2F0_1;
struct Object_14168F2F0_1
{
    char _unk0x00[0x258];
};
struct Object_14168F2F0
{
    char _unk0x00[0x258];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014168F560(void*);   // 0x000000014168F560
void* sub_000000014168FF70(void*, void*);   // 0x000000014168FF70

// 0x000000014168F2F0
void* sub_000000014168F2F0(Object_14168F2F0_1* pArg1, Object_14168F2F0_1* pArg2, Object_14168F2F0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)600, sub_000000014168F560(pArg3));
        sub_000000014168FF70(pLocal1, pArg1);
    }
    return pArg3;
}
