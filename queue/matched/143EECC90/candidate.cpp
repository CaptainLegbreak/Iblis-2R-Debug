// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EECC90;
struct Object_143EECC90_1;
struct Object_143EECC90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    short n08;                              // 0x08
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_143EECC90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    short n08;                              // 0x08
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000143EECC90
void* sub_0000000143EECC90(Object_143EECC90* pArg1, Object_143EECC90_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0A = pArg2->n0A;
    pArg1->n0B = pArg2->n0B;
    void* pLocal1 = &pArg1->n10;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n10);
    return pArg1;
}
