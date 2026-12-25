// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D8AB0;
struct Object_1411D8AB0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001412B1C50(void*, void*);   // 0x00000001412B1C50
void* sub_00000001413C36B0(void*);   // 0x00000001413C36B0

// 0x00000001411D8AB0
void* sub_00000001411D8AB0(Object_1411D8AB0* pArg1, void* pArg2)
{
    sub_00000001412B1C50(pArg2, sub_00000001413C36B0(&pArg1->n00));
    return pArg2;
}
