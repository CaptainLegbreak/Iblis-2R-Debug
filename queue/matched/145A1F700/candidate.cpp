// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A1F700;
struct Object_145A1F700
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};

void* sub_0000000143C22BA0(void*, int);   // 0x0000000143C22BA0

// 0x0000000145A1F700
void* field_a8(Object_145A1F700* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->nA8;
    return sub_0000000143C22BA0(pLocal1, nArg2);
}
