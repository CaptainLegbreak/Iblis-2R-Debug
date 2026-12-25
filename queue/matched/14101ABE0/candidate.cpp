// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101ABE0;
struct Object_14101ABE0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_00000001403AA6F0(void*);   // 0x00000001403AA6F0

// 0x000000014101ABE0
void* sub_000000014101ABE0(Object_14101ABE0* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->p00 = sub_00000001403AA6F0(pArg2);
    pArg1->n08 = 0;
    return pArg1;
}
