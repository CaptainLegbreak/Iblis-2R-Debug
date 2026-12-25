// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436FE720;
struct Object_1436FE720
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001436FE6D0(void*, void*);   // 0x00000001436FE6D0

// 0x00000001436FE720
void* sub_00000001436FE720(Object_1436FE720* pArg1, void** pArg2)
{
    sub_00000001436FE6D0(&pArg1->n00, *pArg2);
    return pArg1;
}
