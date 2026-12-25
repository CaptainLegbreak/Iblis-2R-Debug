// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140517A10;
struct Object_140517A10
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    int n30;                                // 0x30
};

extern char g_0000000145C21098[];   // 0x0000000145C21098
void* sub_0000000140516F40(void*);   // 0x0000000140516F40

// 0x0000000140517A10
void* sub_0000000140517A10(Object_140517A10* pArg1)
{
    sub_0000000140516F40(pArg1);
    pArg1->p00 = g_0000000145C21098;
    pArg1->n30 = 0;
    return pArg1;
}
