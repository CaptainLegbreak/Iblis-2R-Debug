// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1437EA770)(int, int, void*, void*, void*, void*, void*, void*, void*);
struct Object_1437EA770;
struct Object_1437EA770
{
    char _unk0x00;
};

extern Fn_1437EA770 g_000000014B09E370;   // 0x000000014B09E370
extern void* g_000000014B09E378;   // 0x000000014B09E378
extern void* g_000000014B09E388;   // 0x000000014B09E388
void sub_00000001437E89D0(int, void*, void*, void*, int);   // 0x00000001437E89D0
void sub_00000001437E9F60(int, void*, void*, void*);   // 0x00000001437E9F60
void* sub_00000001437EDDE0(void*);   // 0x00000001437EDDE0
extern "C" __declspec(dllimport) int GetLastError();

// 0x00000001437EA770
void sub_00000001437EA770(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void** pArg6, int nArg7)
{
    Object_1437EA770 tLocal1 = {};
    for (unsigned int nLocal2 = 0; nLocal2 < 100; ++nLocal2)
    {
        Fn_1437EA770 pLocal3;
        void* pLocal4;
        void* pLocal5;
        void* pLocal6;
        int nLocal7;
        if ((nLocal7 = (pLocal3 = g_000000014B09E370, (pLocal6 = g_000000014B09E388, (pLocal5 = g_000000014B09E378, (pLocal4 = sub_00000001437EDDE0(&tLocal1), pLocal3(0x8664, 0, pArg1, pArg6, pArg5, pLocal4, pLocal5, pLocal6, nullptr)))))) == 0)
        {
            sub_00000001437E89D0(nArg2, pArg3, pArg4, (void*)"**** StackWalk() returned FALSE, error: %d", GetLastError());
            break;
        }
        if (!*pArg6)
        {
            sub_00000001437E89D0(nArg2, pArg3, pArg4, (void*)"**** StackWalk() returned zero address - skipping stack frame", 0);
            continue;
        }
        if (nLocal2 >= nArg7)
            sub_00000001437E9F60(nArg2, pArg3, pArg4, pArg6);
    }
}
