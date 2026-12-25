// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140AF46C0;
struct Object_140AF46C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void* sub_0000000140AFF700(void*, int, int);   // 0x0000000140AFF700

// 0x0000000140AF46C0
void* sub_0000000140AF46C0(Object_140AF46C0* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    if (Byte(pArg1->n08) == Byte(2))
        pLocal1 = sub_0000000140AFF700(pArg2, pArg1->n00, pArg1->n04);
    return pLocal1;
}
