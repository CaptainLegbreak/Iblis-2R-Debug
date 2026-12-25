// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D9490;
struct Object_1410D9490_1;
struct Object_1410D9490_1
{
    char _unk0x00[0xF0];
};
struct Object_1410D9490
{
    char _unk0x00[0xF0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410D9BF0(void*);   // 0x00000001410D9BF0
void* sub_00000001410F1210(void*);   // 0x00000001410F1210
void* sub_0000000141108DF0(void*, void*);   // 0x0000000141108DF0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x00000001410D9490
void* sub_00000001410D9490(Object_1410D9490_1* pArg1, Object_1410D9490_1* pArg2, Object_1410D9490* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)240, sub_00000001410D9BF0(pArg3));
        void* pLocal2 = sub_00000001410F1210(pArg1);
        sub_0000000141108DF0(pLocal1, pLocal2);
    }
    return pArg3;
}
