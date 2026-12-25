// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E2D470;
struct Object_143E2D470_1;
struct Object_143E2D470_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
};
struct Object_143E2D470
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
};

void* Inner_1404B0A80(void*, void*);   // 0x00000001405D9CC0
void* sub_0000000142D3AC20(void*, void*);   // 0x0000000142D3AC20

// 0x0000000143E2D470
void* sub_0000000143E2D470(Object_143E2D470* pArg1, Object_143E2D470_1* pArg2)
{
    sub_0000000142D3AC20(&pArg1->n00, &pArg2->n00);
    Inner_1404B0A80(&pArg1->n30, &pArg2->n30);
    return pArg1;
}
