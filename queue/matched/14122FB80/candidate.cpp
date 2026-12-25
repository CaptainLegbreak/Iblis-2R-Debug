// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14122FB80;
struct Object_14122FB80
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D1A40(void*);   // 0x00000001413D1A40
void* sub_00000001413F5AB0(void*, void*);   // 0x00000001413F5AB0

// 0x000000014122FB80
void* sub_000000014122FB80(Object_14122FB80* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    int nLocal2 = 0;
    sub_00000001413F5AB0(pLocal1, &nLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D1A40(&pArg1->n48);
}
