// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C8B50;
struct Object_1433C8B50
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    void* p08;                              // 0x08
};

void* sub_00000001433C9BF0(int, void*);   // 0x00000001433C9BF0
void* sub_00000001433C9C20(void*, void*);   // 0x00000001433C9C20
void* sub_00000001433CA370(unsigned char, void*);   // 0x00000001433CA370
void* sub_00000001433CA860(unsigned char, void*);   // 0x00000001433CA860

// 0x00000001433C8B50
void* sub_00000001433C8B50(Object_1433C8B50* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433CA370(pArg1->n00, pArg2);
    pArg2 = sub_00000001433CA860(pArg1->n01, pArg2);
    pArg2 = sub_00000001433C9BF0(pArg1->n04, pArg2);
    pArg2 = sub_00000001433C9C20(pArg1->p08, pArg2);
    return pArg2;
}
