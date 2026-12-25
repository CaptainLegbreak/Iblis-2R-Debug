// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C8F20;
struct Object_1433C8F20
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x7];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x7];
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
};

void* sub_00000001433C9D70(void*, void*);   // 0x00000001433C9D70
void* sub_00000001433C9EA0(unsigned char, void*);   // 0x00000001433C9EA0
void* sub_00000001433CA090(unsigned char, void*);   // 0x00000001433CA090
void* sub_00000001433CA710(unsigned char, void*);   // 0x00000001433CA710
void* sub_00000001433CA740(unsigned char, void*);   // 0x00000001433CA740
void* sub_00000001433CB0F0(void*, void*);   // 0x00000001433CB0F0

// 0x00000001433C8F20
void* sub_00000001433C8F20(Object_1433C8F20* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433CB0F0(pArg1->p00, pArg2);
    pArg2 = sub_00000001433C9EA0(pArg1->n08, pArg2);
    pArg2 = sub_00000001433CA090(pArg1->n09, pArg2);
    pArg2 = sub_00000001433C9D70(&pArg1->n0C, pArg2);
    pArg2 = sub_00000001433C9D70(&pArg1->n14, pArg2);
    pArg2 = sub_00000001433CA710(pArg1->n1C, pArg2);
    pArg2 = sub_00000001433CA740(pArg1->n1D, pArg2);
    return pArg2;
}
