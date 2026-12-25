// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ACD450;
struct Object_142ACD450
{
    char _unk0x00[0xC8];
};

void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_0000000142AD8E50(void*, void*, void*, void*);   // 0x0000000142AD8E50

// 0x0000000142ACD450
void* sub_0000000142ACD450(void* pArg1, Object_142ACD450* pArg2, Object_142ACD450* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1;
    sub_0000000140344E70(&pLocal1, pArg4);
    for (; pArg2 != pArg3; ++pArg2)
    {
        void* pLocal2;
        void* pLocal3 = &pLocal2;
        void* pLocal4;
        pLocal1 = *(void**)sub_0000000142AD8E50(&pArg5, &pLocal4, sub_0000000140344E70(pLocal3, &pLocal1), pArg2);
    }
    sub_0000000140344E70(pArg1, &pLocal1);
    return pArg1;
}
