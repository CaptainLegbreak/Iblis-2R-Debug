// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517DB30;
struct Object_14517DB30
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000145176540(void*, void*);   // 0x0000000145176540
void* sub_000000014517DFB0(void*);   // 0x000000014517DFB0

// 0x000000014517DB30
void* sub_000000014517DB30(Object_14517DB30* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)56, pArg2);
    void* pLocal2 = sub_000000014517DFB0(&pArg1->n08);
    return sub_0000000145176540(pLocal1, pLocal2);
}
