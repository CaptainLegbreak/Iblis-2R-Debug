// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DDB00;
struct Object_1403DDB00
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
};

void* sub_00000001403CDD20(void*, void*);   // 0x00000001403CDD20

// 0x00000001403DDB00
void* sub_00000001403DDB00(Object_1403DDB00* pArg1)
{
    void* pLocal1 = pArg1->p00;
    return sub_00000001403CDD20(pLocal1, (void*)(unsigned long long)pArg1->n08);
}
