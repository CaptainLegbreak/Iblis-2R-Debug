// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419F6850;
struct Object_1419F6850
{
    char _unk0x00[0x310];
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
void* sub_00000001419F67B0(void*);   // 0x00000001419F67B0
void sub_00000001419F7D50(void*, int, void*);   // 0x00000001419F7D50
bool _bcPollFileWatcher(void*, void*, void*, void*);   // 0x00000001437AE860

// 0x00000001419F6850
int sub_00000001419F6850(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1419F6850 tLocal1;
    int nLocal2;
    while (_bcPollFileWatcher(pArg1, &nLocal2, &tLocal1, pArg3))
    {
        void* pLocal3 = sub_00000001419F67B0(pArg2);
        int nLocal4 = nLocal2;
        sub_00000001419F7D50(pLocal3, nLocal4, &tLocal1);
    }
    return g_000000014826FEB8;
}
