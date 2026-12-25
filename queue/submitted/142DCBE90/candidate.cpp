// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DCBE90;
struct Object_142DCBE90_1;
struct Object_142DCBE90_1
{
    char _unk0x00[0x7F0];
};
struct Object_142DCBE90
{
    char _unk0x00[0x7F0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142DCC2E0(void*);   // 0x0000000142DCC2E0
void* sub_0000000142DD1040(void*);   // 0x0000000142DD1040
void* sub_0000000142DDC7B0(void*, void*);   // 0x0000000142DDC7B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142DCBE90
void* sub_0000000142DCBE90(Object_142DCBE90_1* pArg1, Object_142DCBE90_1* pArg2, Object_142DCBE90* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)0x7F0, sub_0000000142DCC2E0(pArg3));
        void* pLocal2 = sub_0000000142DD1040(pArg1);
        sub_0000000142DDC7B0(pLocal1, pLocal2);
    }
    return pArg3;
}
