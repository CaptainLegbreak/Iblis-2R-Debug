// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433D7A50;
struct Object_1433D7A50
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

void* sub_00000001433D7AA0(unsigned char, void*);   // 0x00000001433D7AA0

// 0x00000001433D7A50
void* sub_00000001433D7A50(Object_1433D7A50* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433D7AA0(pArg1->n00, pArg2);
    pArg2 = sub_00000001433D7AA0(pArg1->n01, pArg2);
    return pArg2;
}
