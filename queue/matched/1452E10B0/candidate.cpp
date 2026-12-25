// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452E10B0;
struct Object_1452E10B0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void sub_0000000143BFD840(void*, void*);   // 0x0000000143BFD840

// 0x00000001452E10B0
void sub_00000001452E10B0(Object_1452E10B0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n50;
    sub_0000000143BFD840(pLocal1, &nArg2);
}
