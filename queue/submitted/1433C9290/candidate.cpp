// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C9290;
struct Object_1433C9290
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
};

void* sub_00000001433C9B70(unsigned char, void*);   // 0x00000001433C9B70
void* sub_00000001433CA260(unsigned char, void*);   // 0x00000001433CA260

// 0x00000001433C9290
void* sub_00000001433C9290(Object_1433C9290* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433C9B70(pArg1->n00, pArg2);
    pArg2 = sub_00000001433C9B70(pArg1->n01, pArg2);
    pArg2 = sub_00000001433CA260(pArg1->n02, pArg2);
    pArg2 = sub_00000001433C9B70(pArg1->n03, pArg2);
    return pArg2;
}
