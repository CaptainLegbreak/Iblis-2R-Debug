// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408679E0;
struct Object_1408679E0_1;
struct Object_1408679E0_1
{
    char _unk0x00[0xB8];
};
struct Object_1408679E0
{
    char _unk0x00[0xB8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014052E260(void*);   // 0x000000014052E260
void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_0000000140867A90(void*);   // 0x0000000140867A90

// 0x00000001408679E0
void* sub_00000001408679E0(Object_1408679E0_1* pArg1, Object_1408679E0_1* pArg2, Object_1408679E0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)184, sub_0000000140867A90(pArg3));
        void* pLocal2 = sub_000000014052E260(pArg1);
        sub_000000014052EDD0(pLocal1, pLocal2);
    }
    return pArg3;
}
