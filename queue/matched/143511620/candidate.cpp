// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143511620;
struct Object_143511620
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

// 0x0000000143511620
void* sub_0000000143511620(Object_143511620* pArg1, int nArg2, void* pArg3)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = pArg3;
    return pArg1;
}
