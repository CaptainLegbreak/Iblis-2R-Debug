// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430C4860;
struct Object_1430C4860
{
    unsigned int n00;                       // 0x00
    unsigned char n04;                      // 0x04
};

void* sub_0000000140539BF0(int*);   // 0x0000000140539BF0

// 0x00000001430C4860
void* sub_00000001430C4860(Object_1430C4860* pArg1)
{
    return (void*)((long long)sub_0000000140539BF0((int*)(&pArg1->n04)) + (unsigned long long)pArg1->n00);
}
