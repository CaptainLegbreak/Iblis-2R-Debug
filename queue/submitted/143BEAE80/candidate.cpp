// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BEAE80;
struct Object_143BEAE80
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000143BE64C0(void*, int);   // 0x0000000143BE64C0

// 0x0000000143BEAE80
void* sub_0000000143BEAE80(Object_143BEAE80* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n20;
    return sub_0000000143BE64C0(pLocal1, nArg2);
}
