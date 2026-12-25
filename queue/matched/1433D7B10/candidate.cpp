// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433D7B10;
struct Object_1433D7B10
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001430AC160(void*, void*, void*);   // 0x00000001430AC160

// 0x00000001433D7B10
void* sub_00000001433D7B10(Object_1433D7B10* pArg1, void* pArg2)
{
    return sub_00000001430AC160(&pArg1->n00, (void*)1, pArg2);
}
