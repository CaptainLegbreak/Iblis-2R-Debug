// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C9440;
struct Object_1433C9440
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    unsigned char n16;                      // 0x16
};

void* sub_00000001433C9BC0(unsigned char, void*);   // 0x00000001433C9BC0
void* sub_00000001433C9BF0(int, void*);   // 0x00000001433C9BF0
void* sub_00000001433C9CD0(void*, void*);   // 0x00000001433C9CD0

// 0x00000001433C9440
void* sub_00000001433C9440(Object_1433C9440* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433C9BF0(pArg1->n00, pArg2);
    pArg2 = sub_00000001433C9CD0(pArg1->p08, pArg2);
    pArg2 = sub_00000001433C9BF0(pArg1->n10, pArg2);
    pArg2 = sub_00000001433C9BC0(pArg1->n14, pArg2);
    pArg2 = sub_00000001433C9BC0(pArg1->n15, pArg2);
    pArg2 = sub_00000001433C9BC0(pArg1->n16, pArg2);
    return pArg2;
}
