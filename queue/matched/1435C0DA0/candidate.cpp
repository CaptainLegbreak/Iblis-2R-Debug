// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C0DA0;
struct Object_1435C0DA0
{
    char _unk0x00[0x10];
};

void* sub_00000001435C1EB0(void*);   // 0x00000001435C1EB0
bool sub_00000001435C6990(void*, void*, void*);   // 0x00000001435C6990

// 0x00000001435C0DA0
void sub_00000001435C0DA0(Object_1435C0DA0* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_00000001435C6990(pArg5, &pArg1[nLocal1], pArg4))
            break;
        pArg1[nArg3] = *(Object_1435C0DA0*)sub_00000001435C1EB0(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(Object_1435C0DA0*)sub_00000001435C1EB0(pArg4);
}
