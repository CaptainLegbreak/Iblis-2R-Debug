// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A09B0;
struct Object_1436A09B0_1;
struct Object_1436A09B0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1436A09B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

int sub_00000001436A0410(void*, void*, void*, int);   // 0x00000001436A0410

// 0x00000001436A09B0
int sub_00000001436A09B0(void* pArg1, Object_1436A09B0_1* pArg2)
{
    Object_1436A09B0* pLocal1 = (Object_1436A09B0*)(&pArg2->n10);
    void* pLocal2 = &pLocal1->n08;
    return sub_00000001436A0410(pArg1, pLocal2, &pLocal1->n00, 0);
}
