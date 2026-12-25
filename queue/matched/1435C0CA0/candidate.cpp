// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C0CA0;
struct Object_1435C0CA0
{
    char _unk0x00[0x28];
};

void* sub_00000001435C1EA0(void*);   // 0x00000001435C1EA0
bool sub_00000001435C51B0(void*, void*, void*);   // 0x00000001435C51B0

// 0x00000001435C0CA0
void sub_00000001435C0CA0(Object_1435C0CA0* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_00000001435C51B0(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        pArg1[nArg3] = *(Object_1435C0CA0*)sub_00000001435C1EA0(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(Object_1435C0CA0*)sub_00000001435C1EA0(pArg4);
}
