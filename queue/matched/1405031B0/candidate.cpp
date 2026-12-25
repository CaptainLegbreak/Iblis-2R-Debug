// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405031B0;
struct Object_1405031B0
{
    char _unk0x00[0x8];
};

void sub_0000000140502D10(void*, void*, void*, void*, unsigned char);   // 0x0000000140502D10
void* sub_0000000140503160(void*);   // 0x0000000140503160

// 0x00000001405031B0
void SortHeap_140177AA0(Object_1405031B0* pArg1, Object_1405031B0* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        void* pLocal1 = *(void**)sub_0000000140503160(pArg2);
        *pArg2 = *(Object_1405031B0*)sub_0000000140503160(pArg1);
        sub_0000000140502D10(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000140503160(&pLocal1), nArg3);
    }
}
