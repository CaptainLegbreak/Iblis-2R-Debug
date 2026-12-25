// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C8BD0;
struct Object_1433C8BD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

void* sub_00000001433C9BF0(int, void*);   // 0x00000001433C9BF0
void* sub_00000001433CA370(unsigned char, void*);   // 0x00000001433CA370
void* sub_00000001433CA3A0(int, void*);   // 0x00000001433CA3A0
void* sub_00000001433CA3D0(int, void*);   // 0x00000001433CA3D0

// 0x00000001433C8BD0
void* sub_00000001433C8BD0(Object_1433C8BD0* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433CA370(pArg1->n00, pArg2);
    pArg2 = sub_00000001433CA3A0(pArg1->n04, pArg2);
    pArg2 = sub_00000001433CA3D0(pArg1->n08, pArg2);
    pArg2 = sub_00000001433C9BF0(pArg1->n0C, pArg2);
    pArg2 = sub_00000001433C9BF0(pArg1->n10, pArg2);
    return pArg2;
}
