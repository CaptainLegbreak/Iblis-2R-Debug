// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D0FD0;
struct Object_1412D0FD0_1;
struct Object_1412D0FD0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    unsigned char nB1;                      // 0xB1
};
struct Object_1412D0FD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    unsigned char nB1;                      // 0xB1
};

void* Inner_1404B0A80(void*, void*);   // 0x00000001405D9CC0
void* sub_00000001412CFD70(void*, void*);   // 0x00000001412CFD70

// 0x00000001412D0FD0
void* sub_00000001412D0FD0(Object_1412D0FD0* pArg1, Object_1412D0FD0_1* pArg2)
{
    Inner_1404B0A80(&pArg1->n00, &pArg2->n00);
    Inner_1404B0A80(&pArg1->n58, &pArg2->n58);
    pArg1->nB0 = pArg2->nB0;
    sub_00000001412CFD70(&pArg1->nB1, &pArg2->nB1);
    return pArg1;
}
