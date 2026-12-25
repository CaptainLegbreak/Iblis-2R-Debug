// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14305FE30;
struct Object_14305FE30
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void sub_0000000143067A00(void*, void*);   // 0x0000000143067A00

// 0x000000014305FE30
void* sub_000000014305FE30(Object_14305FE30* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nA0;
    sub_0000000143067A00(pLocal1, &pArg2);
    return pArg1;
}
