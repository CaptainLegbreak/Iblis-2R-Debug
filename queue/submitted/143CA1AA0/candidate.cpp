// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CA1AA0;
struct Object_143CA1AA0
{
    char _unk0x00[0x549CB0];
    unsigned char n549CB0;                  // 0x549CB0
};

void* sub_0000000143CE7210(void*, void*);   // 0x0000000143CE7210

// 0x0000000143CA1AA0
void* sub_0000000143CA1AA0(Object_143CA1AA0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n549CB0;
    return sub_0000000143CE7210(pLocal1, pArg2);
}
