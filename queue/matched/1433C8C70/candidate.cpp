// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1433C8C70;
struct Object_1433C8C70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};

void* sub_00000001433C9BF0(int, void*);   // 0x00000001433C9BF0
void* sub_00000001433CA090(unsigned char, void*);   // 0x00000001433CA090
void* sub_00000001433CAFD0(void*, void*);   // 0x00000001433CAFD0

// 0x00000001433C8C70
void* sub_00000001433C8C70(Object_1433C8C70* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433CAFD0(pArg1->p00, pArg2);
    switch (Byte(pArg1->n08))
    {
    case Byte(0):
        pArg2 = sub_00000001433C9BF0(pArg1->n0C, pArg2);
        pArg2 = sub_00000001433C9BF0(pArg1->n10, pArg2);
        break;
    case Byte(1):
        pArg2 = sub_00000001433C9BF0(pArg1->n0C, pArg2);
        pArg2 = sub_00000001433C9BF0(pArg1->n10, pArg2);
        break;
    case Byte(2):
        pArg2 = sub_00000001433CA090(pArg1->n14, pArg2);
        pArg2 = sub_00000001433C9BF0(pArg1->n0C, pArg2);
        pArg2 = sub_00000001433C9BF0(pArg1->n10, pArg2);
        break;
    case Byte(3):
        pArg2 = sub_00000001433C9BF0(pArg1->n0C, pArg2);
    }
    return pArg2;
}
