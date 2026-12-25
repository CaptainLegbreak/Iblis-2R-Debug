// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403398F0;
struct Object_1403398F0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140338BD0(void*);   // 0x0000000140338BD0

// 0x00000001403398F0
void* sub_00000001403398F0(Object_1403398F0* pArg1, void* pArg2)
{
    pArg1->p00 = *(void**)sub_0000000140338BD0(pArg2);
    pArg1->n08 = 1;
    return pArg1;
}
