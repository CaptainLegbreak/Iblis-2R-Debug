// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E8330;
struct Object_1439E8330
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};

void* sub_00000001439E8220(void*);   // 0x00000001439E8220

// 0x00000001439E8330
void* sub_00000001439E8330(Object_1439E8330* pArg1, int nArg2)
{
    pArg1->p00 = sub_00000001439E8220((void*)0x20000);
    pArg1->p08 = nullptr;
    pArg1->n10 = 0;
    pArg1->n14 = nArg2;
    return pArg1;
}
