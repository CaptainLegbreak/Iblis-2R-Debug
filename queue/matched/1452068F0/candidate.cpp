// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452068F0;
struct Object_1452068F0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_0000000145205E80(void*, void*);   // 0x0000000145205E80

// 0x00000001452068F0
void sub_00000001452068F0(Object_1452068F0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n28;
    sub_0000000145205E80(pLocal1, pArg3);
}
