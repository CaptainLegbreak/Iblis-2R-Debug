// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483C420;
struct Object_14483C420
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
};

void* sub_000000014484EF50(void*);   // 0x000000014484EF50
void* sub_000000014485C590(void*, void*, void*);   // 0x000000014485C590

// 0x000000014483C420
void* sub_000000014483C420(Object_14483C420* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n128;
    sub_000000014485C590(pLocal1, pArg2, sub_000000014484EF50(pArg3));
    return pArg2;
}
