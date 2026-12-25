// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D77A0;
struct Object_1434D77A0
{
    char _unk0x00[0x310];
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
void* sub_00000001434D74F0(void*);   // 0x00000001434D74F0
void sub_00000001434DD880(void*, int, void*);   // 0x00000001434DD880
bool _bcPollFileWatcher(void*, void*, void*, void*);   // 0x00000001437AE860

// 0x00000001434D77A0
int sub_00000001434D77A0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1434D77A0 tLocal1;
    int nLocal2;
    while (_bcPollFileWatcher(pArg1, &nLocal2, &tLocal1, pArg3))
    {
        sub_00000001434DD880(sub_00000001434D74F0(pArg2), nLocal2, &tLocal1);
    }
    return g_000000014826FEB8;
}
