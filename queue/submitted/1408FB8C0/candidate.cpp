// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408FB8C0;
struct Object_1408FB8C0_1;
struct Object_1408FB8C0_1
{
    char _unk0x00[0x140];
};
struct Object_1408FB8C0
{
    char _unk0x00[0x140];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001408FBAA0(void*);   // 0x00000001408FBAA0
void* sub_00000001408FCAC0(void*, void*);   // 0x00000001408FCAC0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001408FB8C0
void* sub_00000001408FB8C0(Object_1408FB8C0_1* pArg1, Object_1408FB8C0_1* pArg2, Object_1408FB8C0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)320, sub_00000001408FBAA0(pArg3));
        sub_00000001408FCAC0(pLocal1, pArg1);
    }
    return pArg3;
}
