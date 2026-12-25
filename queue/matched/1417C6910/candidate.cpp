// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417C6910;
struct Object_1417C6910
{
    char _unk0x00[0xB8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_0000000140867A90(void*);   // 0x0000000140867A90
bool sub_00000001417C3770(void*, void*);   // 0x00000001417C3770
void* sub_00000001417CA600(void*);   // 0x00000001417CA600
void* sub_00000001417CA740(void*);   // 0x00000001417CA740

// 0x00000001417C6910
void* sub_00000001417C6910(void* pArg1, void* pArg2, Object_1417C6910* pArg3, unsigned char nArg4)
{
    for (; sub_00000001417C3770(&pArg1, &pArg2); ++pArg3, sub_00000001417CA740(&pArg1))
    {
        void* pLocal1 = sub_0000000140335550((void*)184, sub_0000000140867A90(pArg3));
        void* pLocal2 = sub_00000001417CA600(&pArg1);
        sub_000000014052EDD0(pLocal1, pLocal2);
    }
    return pArg3;
}
