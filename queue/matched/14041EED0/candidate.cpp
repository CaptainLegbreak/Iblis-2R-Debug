// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041EED0;
struct Object_14041EED0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void sub_000000014041EE70(void*, void*);   // 0x000000014041EE70

// 0x000000014041EED0
void sub_000000014041EED0(void* pArg1, void* pArg2)
{
    while (pArg2)
    {
        sub_000000014041EED0(pArg1, ((Object_14041EED0*)pArg2)->p08);
        void* pLocal1 = ((Object_14041EED0*)pArg2)->p10;
        sub_000000014041EE70(pArg1, pArg2);
        pArg2 = pLocal1;
    }
}
