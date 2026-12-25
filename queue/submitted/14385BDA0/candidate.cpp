// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14385BDA0;
struct Object_14385BDA0
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};

void* sub_0000000140886550(void*, void*);   // 0x0000000140886550

// 0x000000014385BDA0
void* sub_000000014385BDA0(Object_14385BDA0* pArg1, void* pArg2)
{
    sub_0000000140886550(pArg2, pArg1->p60);
    return pArg2;
}
