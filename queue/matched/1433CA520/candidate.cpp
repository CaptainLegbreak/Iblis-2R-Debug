// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1433CA520;
struct Object_1433CA520
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

void* sub_00000001430AC160(void*, void*, void*);   // 0x00000001430AC160
void* sub_00000001433CA5F0(unsigned char, void*);   // 0x00000001433CA5F0
void* sub_00000001433CA620(unsigned char, void*);   // 0x00000001433CA620
void* sub_00000001433CA650(unsigned char, void*);   // 0x00000001433CA650
void* sub_00000001433CA680(unsigned char, void*);   // 0x00000001433CA680

// 0x00000001433CA520
void* sub_00000001433CA520(Object_1433CA520* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433CA5F0(pArg1->n00, pArg2);
    switch (Byte(pArg1->n00))
    {
    case Byte(0):
        pArg2 = sub_00000001433CA620(pArg1->n01, pArg2);
        break;
    case Byte(1):
        pArg2 = sub_00000001433CA650(pArg1->n01, pArg2);
        break;
    case Byte(2):
        pArg2 = sub_00000001433CA680(pArg1->n01, pArg2);
        break;
    case Byte(3):
        pArg2 = sub_00000001430AC160(&pArg1->n01, (void*)8, pArg2);
    }
    return pArg2;
}
