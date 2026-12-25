// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C02730;
struct Object_140C02730
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140C02680(void*);   // 0x0000000140C02680

// 0x0000000140C02730
void* sub_0000000140C02730(Object_140C02730* pArg1)
{
    pArg1->p00 = nullptr;
    sub_0000000140C02680(&pArg1->n08);
    return pArg1;
}
