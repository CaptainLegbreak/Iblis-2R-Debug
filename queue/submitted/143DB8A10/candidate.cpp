// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DB8A10;
struct Object_143DB8A10_1;
struct Object_143DB8A10_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    int n78;                                // 0x78
};
struct Object_143DB8A10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    int n78;                                // 0x78
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x0000000143DB8A10
void* sub_0000000143DB8A10(Object_143DB8A10* pArg1, Object_143DB8A10_1* pArg2)
{
    Erase(&pArg1->n00, &pArg2->n00);
    Erase(&pArg1->n28, &pArg2->n28);
    Erase(&pArg1->n50, &pArg2->n50);
    pArg1->n78 = pArg2->n78;
    return pArg1;
}
