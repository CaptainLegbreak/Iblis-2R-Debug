// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F7E020;
struct Object_140F7E020_1;
struct Object_140F7E020_1
{
    char _unk0x00[0x78];
};
struct Object_140F7E020
{
    char _unk0x00[0x78];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140F7E0C0(void*);   // 0x0000000140F7E0C0
void* sub_0000000140F81630(void*, void*);   // 0x0000000140F81630
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F7E020
void* sub_0000000140F7E020(Object_140F7E020_1* pArg1, Object_140F7E020_1* pArg2, Object_140F7E020* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)120, sub_0000000140F7E0C0(pArg3));
        sub_0000000140F81630(pLocal1, pArg1);
    }
    return pArg3;
}
