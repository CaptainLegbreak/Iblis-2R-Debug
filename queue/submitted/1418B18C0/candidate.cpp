// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418B18C0;
struct Object_1418B18C0
{
    char _unk0x00[0x8];
};

void sub_00000001418B15F0(void*, void*, void*, void*, void*);   // 0x00000001418B15F0
void* sub_00000001418B18B0(void*);   // 0x00000001418B18B0

// 0x00000001418B18C0
void sub_00000001418B18C0(Object_1418B18C0* pArg1, Object_1418B18C0* pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        void* pLocal1 = *(void**)sub_00000001418B18B0(pArg2);
        *pArg2 = *(Object_1418B18C0*)sub_00000001418B18B0(pArg1);
        sub_00000001418B15F0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001418B18B0(&pLocal1), pArg3);
    }
}
