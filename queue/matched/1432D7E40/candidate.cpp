// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432D7720_Arg5;
struct Object_1432D7720_Arg5
{
    char _unk0x00[0x10];
};

void sub_00000001432D7720(void*, void*, void*, void*, Object_1432D7720_Arg5);   // 0x00000001432D7720
void* sub_00000001432D7E10(void*);   // 0x00000001432D7E10

// 0x00000001432D7E40
void sub_00000001432D7E40(void** pArg1, void** pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        void* pLocal1 = *(void**)sub_00000001432D7E10(pArg2);
        *pArg2 = *(void**)sub_00000001432D7E10(pArg1);
        sub_00000001432D7720(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001432D7E10(&pLocal1), *(Object_1432D7720_Arg5*)pArg3);
    }
}
