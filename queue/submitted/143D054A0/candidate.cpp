// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D054A0;
struct Object_143D054A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
};

void* sub_0000000143E11B40(void*, void*);   // 0x0000000143E11B40
void* sub_0000000143E12D00(void*, void*);   // 0x0000000143E12D00
void* sub_0000000143E13DC0(void*, void*);   // 0x0000000143E13DC0
void* sub_0000000143E14890(void*, void*);   // 0x0000000143E14890
void* sub_0000000143E149A0(void*, void*);   // 0x0000000143E149A0
void* sub_0000000143E14CF0(void*, void*);   // 0x0000000143E14CF0

// 0x0000000143D054A0
void* sub_0000000143D054A0(Object_143D054A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Object_143D054A0* pLocal1 = pArg1;
    sub_0000000143E14890(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n08;
    sub_0000000143E13DC0(pLocal2, pArg3);
    void* pLocal3 = &pArg1->n30;
    sub_0000000143E14CF0(pLocal3, pArg4);
    void* pLocal4 = &pArg1->n40;
    sub_0000000143E149A0(pLocal4, pArg5);
    void* pLocal5 = &pArg1->n50;
    sub_0000000143E12D00(pLocal5, pArg6);
    void* pLocal6 = &pArg1->n68;
    sub_0000000143E11B40(pLocal6, pArg7);
    return pArg1;
}
