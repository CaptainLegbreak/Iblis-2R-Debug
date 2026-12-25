// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415606A0;
struct Object_1415606A0_1;
struct Object_1415606A0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1415606A0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

// 0x00000001415606A0
void* sub_00000001415606A0(Object_1415606A0* pArg1, Object_1415606A0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    pArg2->p00 = nullptr;
    pArg2->n08 = 0;
    return pArg1;
}
