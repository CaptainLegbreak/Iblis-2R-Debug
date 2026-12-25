// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14578C1F0;
struct Object_14578C1F0
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};

void* sub_000000014060AE20(void*);   // 0x000000014060AE20
void* sub_000000014578C280(void*, void*, void*);   // 0x000000014578C280

// 0x000000014578C1F0
void* sub_000000014578C1F0(Object_14578C1F0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014060AE20(pArg4);
    void* pLocal2 = sub_000000014060AE20(pArg3);
    sub_000000014578C280(pArg1, pLocal2, pLocal1);
    pArg1->f08 = *(float*)sub_000000014060AE20(pArg2);
    return pArg1;
}
