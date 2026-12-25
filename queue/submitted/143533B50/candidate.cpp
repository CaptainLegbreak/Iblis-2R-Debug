// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143533B50;
struct Object_143533B50
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000143534450(void*, void*, void*);   // 0x0000000143534450

// 0x0000000143533B50
void* sub_0000000143533B50(void* pArg1, void* pArg2, Object_143533B50* pArg3)
{
    return sub_0000000143534450(pArg1, pArg2, &pArg3->n00);
}
