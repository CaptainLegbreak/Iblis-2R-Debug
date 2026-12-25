// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143958510;
struct Object_143958510
{
    char _unk0x00[0x8];
    unsigned char an08[1];                  // 0x08
};

void* sub_0000000143958380(void*);   // 0x0000000143958380
void sub_00000001439583A0(int, void*, void*, void*, void*);   // 0x00000001439583A0
void sub_00000001439584A0(void*, void*, void*, void*);   // 0x00000001439584A0

// 0x0000000143958510
void sub_0000000143958510(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if ((unsigned long long)(&((Object_143958510*)sub_0000000143958380(pArg1))->an08[(long long)sub_0000000143958380(pArg3)]) < (unsigned long long)((long long)sub_0000000143958380(pArg1) * (long long)nArg2))
    {
        sub_00000001439584A0(pArg1, pArg4, pArg5, pArg6);
        sub_00000001439584A0(pArg3, pArg4, pArg5, pArg6);
        sub_00000001439583A0(8, (void*)(long long)nArg2, pArg4, pArg5, pArg6);
        return;
    }
    while (nArg2-- >= 0)
    {
        sub_00000001439584A0(pArg1, pArg4, pArg5, pArg6);
    }
}
