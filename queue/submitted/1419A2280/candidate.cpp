// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419A2280;
struct Object_1419A2280_1;
struct Object_1419A2280_1
{
    char _unk0x00[0x128];
};
struct Object_1419A2280
{
    char _unk0x00[0x128];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014168F570(void*);   // 0x000000014168F570
void* sub_0000000141691AE0(void*, void*);   // 0x0000000141691AE0

// 0x00000001419A2280
void* sub_00000001419A2280(Object_1419A2280_1* pArg1, Object_1419A2280_1* pArg2, Object_1419A2280* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)296, sub_000000014168F570(pArg3));
        sub_0000000141691AE0(pLocal1, pArg1);
    }
    return pArg3;
}
