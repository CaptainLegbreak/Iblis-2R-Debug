// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BFFFD0;
struct Object_143BFFFD0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};

void sub_0000000143BFFC90(void*);   // 0x0000000143BFFC90

// 0x0000000143BFFFD0
void sub_0000000143BFFFD0(Object_143BFFFD0* pArg1, int nArg2)
{
    sub_0000000143BFFC90(pArg1);
    pArg1->n44 = nArg2;
}
