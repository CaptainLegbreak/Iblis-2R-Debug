// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CEBDC0;
struct Object_142CEBDC0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000142C7F640(void*, void*, void*);   // 0x0000000142C7F640

// 0x0000000142CEBDC0
void* sub_0000000142CEBDC0(Object_142CEBDC0* pArg1, void* pArg2)
{
    sub_0000000142C7F640(pArg2, &pArg1->n00, (void*)2);
    return pArg2;
}
