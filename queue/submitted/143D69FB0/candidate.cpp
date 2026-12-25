// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D69FB0;
struct Object_143D69FB0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_0000000143D6A1B0(void*, void*, void*, void*, void*);   // 0x0000000143D6A1B0

// 0x0000000143D69FB0
void* sub_0000000143D69FB0(Object_143D69FB0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_0000000143D6A1B0(pArg1, pArg3, pArg4, pArg5, pArg6);
    pArg1->p20 = pArg2;
    return pArg1;
}
