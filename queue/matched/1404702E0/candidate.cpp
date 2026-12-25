// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404702E0;
struct Object_1404702E0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140472B20(void*);   // 0x0000000140472B20

// 0x00000001404702E0
void* sub_00000001404702E0(Object_1404702E0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = *(unsigned char*)sub_0000000140472B20(pArg3);
    return pArg1;
}
