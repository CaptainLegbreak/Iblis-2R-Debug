// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332D140;
struct Object_14332D140
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};

void* sub_0000000143308590(void*, int);   // 0x0000000143308590

// 0x000000014332D140
void sub_000000014332D140(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_14332D140* pLocal1 = (Object_14332D140*)sub_0000000143308590((char*)pArg1 - 32, 48);
    pLocal1->n10 = nArg2;
    pLocal1->n14 = nArg3;
    pLocal1->n18 = nArg4;
}
