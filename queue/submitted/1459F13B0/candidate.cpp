// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459F12B0;
struct Object_1459F13B0;
struct Object_1459F13B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1459F12B0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

bool sub_00000001459F1040(void*, void*, void*, void*);   // 0x00000001459F1040
bool sub_00000001459F12B0(Object_1459F12B0*, void*, void*);   // 0x00000001459F12B0
bool sub_00000001459F15D0(void*, void*, void*, void*, void*, void*);   // 0x00000001459F15D0

// 0x00000001459F13B0
bool sub_00000001459F13B0(Object_1459F12B0* pArg1, void* pArg2, void* pArg3, Object_1459F13B0* pArg4, void* pArg5, void* pArg6)
{
    if (!sub_00000001459F15D0(pArg2, pArg3, pArg4->p00, pArg4->p08, pArg5, pArg1->p08))
        return false;
    if (pArg6)
        return sub_00000001459F1040(pArg1, pArg5, pArg5, pArg6);
    else
        return sub_00000001459F12B0(pArg1, pArg5, pArg5);
}
