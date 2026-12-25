// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A2F260;
struct Object_140A2F260
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
};

void* sub_0000000140A2FB70(void*);   // 0x0000000140A2FB70

// 0x0000000140A2F260
void* sub_0000000140A2F260(Object_140A2F260* pArg1)
{
    sub_0000000140A2FB70(&pArg1->n00);
    pArg1->p18 = (void*)1;
    return pArg1;
}
