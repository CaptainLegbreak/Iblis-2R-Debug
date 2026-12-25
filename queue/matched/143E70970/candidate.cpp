// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E70970;
struct Object_143E70970
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_0000000143E4BEE0(void*, void*);   // 0x0000000143E4BEE0

// 0x0000000143E70970
void* sub_0000000143E70970(Object_143E70970* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n40;
    return sub_0000000143E4BEE0(pLocal1, (void*)(long long)nArg2);
}
