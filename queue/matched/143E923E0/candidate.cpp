// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E923E0;
struct Object_143E923E0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void sub_0000000143BFD840(void*, void*);   // 0x0000000143BFD840

// 0x0000000143E923E0
void sub_0000000143E923E0(Object_143E923E0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    sub_0000000143BFD840(pLocal1, &nArg2);
}
