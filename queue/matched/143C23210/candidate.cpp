// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C23210;
struct Object_143C23210
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* sub_0000000143C22BA0(void*, int);   // 0x0000000143C22BA0

// 0x0000000143C23210
void* sub_0000000143C23210(Object_143C23210* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n30;
    return sub_0000000143C22BA0(pLocal1, nArg2);
}
