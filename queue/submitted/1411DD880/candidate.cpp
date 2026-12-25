// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411DD880;
struct Object_1411DD880_1;
struct Object_1411DD880_1
{
    char _unk0x00[0x98];
};
struct Object_1411DD880
{
    char _unk0x00[0x98];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141051D00(void*);   // 0x0000000141051D00
void* sub_00000001412BFBA0(void*, void*);   // 0x00000001412BFBA0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001411DD880
void* sub_00000001411DD880(Object_1411DD880_1* pArg1, Object_1411DD880_1* pArg2, Object_1411DD880* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)152, sub_0000000141051D00(pArg3));
        sub_00000001412BFBA0(pLocal1, pArg1);
    }
    return pArg3;
}
