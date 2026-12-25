// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14401BAE0;
struct Object_14401BAE0
{
    bool b00;                               // 0x00
    unsigned char n01;                      // 0x01
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80

// 0x000000014401BAE0
bool sub_000000014401BAE0(Object_14401BAE0* pArg1, void* pArg2)
{
    if (pArg1->n01)
    {
        Object_14401BAE0* pLocal1 = pArg1;
        return pLocal1->b00;
    }
    return *sub_0000000140352C80(pArg2) != 0 ? true : false;
}
