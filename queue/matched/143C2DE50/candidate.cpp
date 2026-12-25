// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C2DE50;
struct Object_143C2DE50
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

void sub_0000000143C2D920(void*);   // 0x0000000143C2D920

// 0x0000000143C2DE50
void sub_0000000143C2DE50(Object_143C2DE50* pArg1, int nArg2)
{
    sub_0000000143C2D920(pArg1);
    pArg1->n48 = nArg2;
}
