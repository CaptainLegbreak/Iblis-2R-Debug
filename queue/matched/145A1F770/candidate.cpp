// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A1F770;
struct Object_145A1F770
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};

void* sub_0000000143C22BA0(void*, int);   // 0x0000000143C22BA0

// 0x0000000145A1F770
void* field_c0(Object_145A1F770* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->nC0;
    return sub_0000000143C22BA0(pLocal1, nArg2);
}
