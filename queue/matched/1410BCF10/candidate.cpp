// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410BCF10;
struct Object_1410BCF10
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000141126DF0(void*);   // 0x0000000141126DF0
void* sub_0000000141131710(void*);   // 0x0000000141131710

// 0x00000001410BCF10
void* sub_00000001410BCF10(Object_1410BCF10* pArg1, void* pArg2)
{
    pArg1->p00 = (void**)sub_0000000141126DF0(pArg2);
    pArg1->p08 = &pArg1->p00[(long long)sub_0000000141131710(pArg2)];
    return pArg1;
}
