// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140641140;
struct Object_140641140
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

int sub_00000001406482F0(void*, void*);   // 0x00000001406482F0

// 0x0000000140641140
int sub_0000000140641140(Object_140641140* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n98;
    return sub_00000001406482F0(pLocal1, &nArg2);
}
