// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D780A0;
struct Object_143D780A0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void sub_0000000143BFD840(void*, void*);   // 0x0000000143BFD840

// 0x0000000143D780A0
void sub_0000000143D780A0(Object_143D780A0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n20;
    sub_0000000143BFD840(pLocal1, &nArg2);
}
