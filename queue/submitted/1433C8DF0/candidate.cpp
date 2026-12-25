// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C8DF0;
struct Object_1433CA520;
struct Object_1433C8DF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0xA];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    char _unk0x29[0x13];
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    unsigned char n3E;                      // 0x3E
};

void* sub_00000001433C9B70(unsigned char, void*);   // 0x00000001433C9B70
void* sub_00000001433C9BF0(int, void*);   // 0x00000001433C9BF0
void* sub_00000001433C9D00(void*, void*);   // 0x00000001433C9D00
void* sub_00000001433C9EA0(unsigned char, void*);   // 0x00000001433C9EA0
void* sub_00000001433CA090(unsigned char, void*);   // 0x00000001433CA090
void* sub_00000001433CA340(unsigned char, void*);   // 0x00000001433CA340
void* sub_00000001433CA520(Object_1433CA520*, void*);   // 0x00000001433CA520
void* sub_00000001433CA6B0(int, void*);   // 0x00000001433CA6B0

// 0x00000001433C8DF0
void* sub_00000001433C8DF0(Object_1433C8DF0* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433C9EA0(pArg1->n00, pArg2);
    pArg2 = sub_00000001433CA6B0(pArg1->n04, pArg2);
    pArg2 = sub_00000001433CA090(pArg1->n08, pArg2);
    pArg2 = sub_00000001433CA520((Object_1433CA520*)(&pArg1->n09), pArg2);
    pArg2 = sub_00000001433C9D00(&pArg1->n14, pArg2);
    pArg2 = sub_00000001433C9BF0(pArg1->n20, pArg2);
    pArg2 = sub_00000001433C9BF0(pArg1->n24, pArg2);
    pArg2 = sub_00000001433CA340(pArg1->n28, pArg2);
    pArg2 = sub_00000001433C9B70(pArg1->n3C, pArg2);
    pArg2 = sub_00000001433C9B70(pArg1->n3D, pArg2);
    pArg2 = sub_00000001433C9B70(pArg1->n3E, pArg2);
    return pArg2;
}
