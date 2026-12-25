// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432D7720_Arg5;
struct Object_1432D7720_Arg5
{
    char _unk0x00[0x10];
};

void sub_00000001432D7720(void*, void*, void*, void*, Object_1432D7720_Arg5);   // 0x00000001432D7720
void* sub_00000001432D7E10(void*);   // 0x00000001432D7E10

// 0x00000001432D7B90
void sub_00000001432D7B90(void** pArg1, void** pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        void* pLocal3 = *(void**)sub_00000001432D7E10(&pArg1[nLocal2]);
        sub_00000001432D7720(pArg1, (void*)nLocal2, (void*)nLocal1, sub_00000001432D7E10(&pLocal3), *(Object_1432D7720_Arg5*)pArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
