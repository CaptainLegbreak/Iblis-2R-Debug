// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143427020;
struct Object_143427020
{
    unsigned char n00;                      // 0x00
};

int sub_00000001433DE560(void*);   // 0x00000001433DE560

// 0x0000000143427020
bool sub_0000000143427020(Object_143427020* pArg1)
{
    return !sub_00000001433DE560(&pArg1->n00) ? true : false;
}
