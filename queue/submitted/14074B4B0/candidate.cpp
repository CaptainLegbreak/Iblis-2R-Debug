// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14074B4B0;
struct Object_14074B4B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80

// 0x000000014074B4B0
void* sub_000000014074B4B0(Object_14074B4B0* pArg1, void* pArg2)
{
    if (pArg1->n08)
    {
        Object_14074B4B0* pLocal1 = pArg1;
        return pLocal1->p00;
    }
    return (void*)(long long)*sub_0000000140352C80(pArg2);
}
