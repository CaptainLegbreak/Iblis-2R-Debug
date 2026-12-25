// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DFA700;
struct Object_143DFA700
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    int n30;                                // 0x30
    int n34;                                // 0x34
};

extern char g_000000014884A738[];   // 0x000000014884A738
void* sub_0000000140F81210(void*, int);   // 0x0000000140F81210
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143DFA700
void* sub_0000000143DFA700(Object_143DFA700* pArg1, int nArg2)
{
    sub_0000000140F81210(pArg1, nArg2);
    pArg1->p00 = g_000000014884A738;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    return pArg1;
}
