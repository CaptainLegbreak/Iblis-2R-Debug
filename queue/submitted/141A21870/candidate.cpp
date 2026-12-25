// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A21870;
struct Object_141A21870_1;
struct Object_141A21870_1
{
    char _unk0x00[0x10];
};
struct Object_141A21870
{
    Object_141A21870_1* p00;                // 0x00
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};

void sub_0000000141A21370(void*);   // 0x0000000141A21370
int sub_0000000141A21440(void*, void*, void*, void*);   // 0x0000000141A21440
bool sub_0000000141A21910(void*);   // 0x0000000141A21910

// 0x0000000141A21870
int sub_0000000141A21870(Object_141A21870* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_0000000141A21910(pArg1))
        return -1;
    Object_141A21870_1* pLocal1 = &pArg1->p00[pArg1->n0C];
    ++pArg1->n0C;
    Object_141A21870_1* pLocal2 = pLocal1;
    sub_0000000141A21370(pLocal2);
    return sub_0000000141A21440(pLocal2, pArg2, pArg3, pArg4);
}
