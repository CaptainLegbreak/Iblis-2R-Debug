// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14117EA10;
struct Object_14117EA10
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

void* sub_00000001406F7620(void*);   // 0x00000001406F7620
void* sub_0000000141245A10(void*);   // 0x0000000141245A10

// 0x000000014117EA10
void* sub_000000014117EA10(Object_14117EA10* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = sub_00000001406F7620(pArg2);
    pArg1->n08 = *(int*)sub_0000000141245A10(pArg3);
    return pArg1;
}
