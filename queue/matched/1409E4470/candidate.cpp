// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409E4470;
struct Object_1409E4470
{
    char _unk0x00[0x8];
};

void* sub_00000001409E4110(void*, void*, void*, void*, unsigned char);   // 0x00000001409E4110
void* sub_00000001409E4460(void*);   // 0x00000001409E4460
void* sub_00000001409E4A10(void*, void*);   // 0x00000001409E4A10

// 0x00000001409E4470
void sub_00000001409E4470(Object_1409E4470* pArg1, Object_1409E4470* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        void* pLocal1 = *(void**)sub_00000001409E4460(pArg2);
        sub_00000001409E4A10(pArg2, sub_00000001409E4460(pArg1));
        sub_00000001409E4110(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001409E4460(&pLocal1), nArg3);
    }
}
