// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A20130;
struct Object_145A20130
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};

void* sub_0000000143C22BA0(void*, int);   // 0x0000000143C22BA0

// 0x0000000145A20130
void* field_d8(Object_145A20130* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->nD8;
    return sub_0000000143C22BA0(pLocal1, nArg2);
}
