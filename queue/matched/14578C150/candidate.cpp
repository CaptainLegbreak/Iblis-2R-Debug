// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14578C150;
struct Object_14578C150
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
};

void* sub_000000014060AE20(void*);   // 0x000000014060AE20
void* sub_000000014578C1F0(void*, void*, void*, void*);   // 0x000000014578C1F0

// 0x000000014578C150
void* sub_000000014578C150(Object_14578C150* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_000000014060AE20(pArg5);
    void* pLocal2 = sub_000000014060AE20(pArg4);
    void* pLocal3 = sub_000000014060AE20(pArg3);
    sub_000000014578C1F0(pArg1, pLocal3, pLocal2, pLocal1);
    pArg1->f0C = *(float*)sub_000000014060AE20(pArg2);
    return pArg1;
}
