// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DFA00;
struct Object_1403DFA00
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void sub_00000001403DF690(void*, int, void*);   // 0x00000001403DF690
// iblis: differs the function keeps parameters of other sizes

// 0x00000001403DFA00
void sub_00000001403DFA00(Object_1403DFA00* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n30;
    sub_00000001403DF690(pLocal1, nArg2, pArg3);
}
