// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E95AF0;
struct Object_140E95AF0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

// 0x0000000140E95AF0
void* sub_0000000140E95AF0(Object_140E95AF0* pArg1, unsigned char nArg2, void** pArg3)
{
    pArg1->p00 = *pArg3;
    pArg1->p08 = nullptr;
    return pArg1;
}
