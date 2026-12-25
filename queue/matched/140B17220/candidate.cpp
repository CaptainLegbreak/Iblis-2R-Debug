// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B17220;
struct Object_140B17220_1;
struct Object_140B17220_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    short n06;                              // 0x06
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};
struct Object_140B17220
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    short n06;                              // 0x06
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x0000000140B17220
void* sub_0000000140B17220(Object_140B17220* pArg1, Object_140B17220_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n06 = pArg2->n06;
    pArg1->n08 = pArg2->n08;
    pArg1->p10 = pArg2->p10;
    pArg1->f18 = pArg2->f18;
    Erase(&pArg1->n20, &pArg2->n20);
    return pArg1;
}
