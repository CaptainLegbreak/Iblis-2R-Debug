// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C92670;
struct Object_142C92670_1;
struct Object_142C92670_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_142C92670
{
    char _unk0x00;
};

int sub_0000000140367200(void*, void*);   // 0x0000000140367200

// 0x0000000142C92670
void* sub_0000000142C92670(Object_142C92670_1* pArg1, void* pArg2)
{
    Object_142C92670 tLocal1 = {};
    pArg1->n00 = sub_0000000140367200(&tLocal1, pArg2);
    pArg1->p08 = pArg2;
    return pArg1;
}
