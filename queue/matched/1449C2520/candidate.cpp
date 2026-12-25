// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449C2520;
struct Object_1449C2520
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140C8B2D0(void*, void*);   // 0x0000000140C8B2D0
void* sub_0000000144DD4AC0(void*, void*);   // 0x0000000144DD4AC0

// 0x00000001449C2520
void* sub_00000001449C2520(Object_1449C2520* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144DD4AC0(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n20;
    sub_0000000140C8B2D0(pLocal2, pArg4);
    return pArg1;
}
