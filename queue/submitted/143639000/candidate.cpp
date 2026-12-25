// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143639000;
struct Object_143639000
{
    unsigned int n00;                       // 0x00
    unsigned char n04;                      // 0x04
};

void* sub_0000000143638F50(void*);   // 0x0000000143638F50

// 0x0000000143639000
void* sub_0000000143639000(Object_143639000* pArg1)
{
    return &((int*)sub_0000000143638F50(&pArg1->n04))[(unsigned long long)pArg1->n00];
}
