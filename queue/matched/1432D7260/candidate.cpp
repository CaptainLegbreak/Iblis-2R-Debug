// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432D7260;
struct Object_1432D7260
{
    char _unk0x00[0x1C];
};

void* sub_00000001432D7E20(void*);   // 0x00000001432D7E20
bool sub_00000001432D9990(void*, void*, void*);   // 0x00000001432D9990
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432D7260
void sub_00000001432D7260(Object_1432D7260* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_00000001432D9990(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        pArg1[nArg3] = *(Object_1432D7260*)sub_00000001432D7E20(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(Object_1432D7260*)sub_00000001432D7E20(pArg4);
}
