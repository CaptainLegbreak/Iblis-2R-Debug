// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409E9C70;
struct Object_1409E9C70
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    char _unk0x28[0x30];
    int n58;                                // 0x58
    char _unk0x5C[0xC];
    unsigned short n68;                     // 0x68
    char _unk0x6A[0x36];
    int nA0;                                // 0xA0
};

unsigned short sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
// iblis: differs its result is read at the size this caller uses

// 0x00000001409E9C70
unsigned short sub_00000001409E9C70(Object_1409E9C70* pArg1)
{
    Object_1409E9C70* pLocal1 = pArg1;
    if (pLocal1->nA0 == 0)
        pLocal1->n68 = sub_0000000140A355A0(pLocal1->p20, (unsigned short)(pLocal1->n00 >> 16), (unsigned short)(pLocal1->n04 >> 16), pLocal1->n58, 0x7FFF);
    return pLocal1->n68;
}
