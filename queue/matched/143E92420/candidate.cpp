// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E92420;
struct Object_143E92420
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void sub_0000000143BFD840(void*, void*);   // 0x0000000143BFD840

// 0x0000000143E92420
void sub_0000000143E92420(Object_143E92420* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n58;
    sub_0000000143BFD840(pLocal1, &nArg2);
}
