// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D4800;
struct Object_1434D4800
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_00000001434D7F10(void*);   // 0x00000001434D7F10
void* sub_00000001434DA290(void*, void*);   // 0x00000001434DA290

// 0x00000001434D4800
void* sub_00000001434D4800(Object_1434D4800* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = *(void**)sub_0000000140600B90(pArg2);
    sub_00000001434DA290(&pArg1->n08, sub_00000001434D7F10(pArg3));
    return pArg1;
}
