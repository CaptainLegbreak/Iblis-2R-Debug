// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433CA770;
struct Object_1433CA770
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x43];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x13];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x3];
    unsigned char n64;                      // 0x64
    char _unk0x65[0xB];
    unsigned char n70;                      // 0x70
};

void* sub_00000001433C9130(void*, void*);   // 0x00000001433C9130
void* sub_00000001433C91C0(void*, void*);   // 0x00000001433C91C0
void* sub_00000001433C9290(void*, void*);   // 0x00000001433C9290
void* sub_00000001433C9310(void*, void*);   // 0x00000001433C9310
void* sub_00000001433C93B0(void*, void*);   // 0x00000001433C93B0
void* sub_00000001433CB030(void*, void*);   // 0x00000001433CB030

// 0x00000001433CA770
void* sub_00000001433CA770(Object_1433CA770* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433CB030(pArg1->p00, pArg2);
    pArg2 = sub_00000001433C9130(&pArg1->n08, pArg2);
    pArg2 = sub_00000001433C91C0(&pArg1->n4C, pArg2);
    pArg2 = sub_00000001433C9290(&pArg1->n60, pArg2);
    pArg2 = sub_00000001433C9310(&pArg1->n64, pArg2);
    pArg2 = sub_00000001433C93B0(&pArg1->n70, pArg2);
    return pArg2;
}
