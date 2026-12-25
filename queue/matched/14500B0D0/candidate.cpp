// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14500B0D0;
struct Object_14500B0D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_00000001450075B0(void*);   // 0x00000001450075B0

// 0x000000014500B0D0
void* sub_000000014500B0D0(Object_14500B0D0* pArg1)
{
    pArg1->p00 = (void*)1000;
    sub_00000001450075B0(&pArg1->n08);
    return pArg1;
}
