// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F00C0;
struct Object_1431F00C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

// 0x00000001431F00C0
void* sub_00000001431F00C0(Object_1431F00C0* pArg1, int* pArg2, int* pArg3, unsigned char* pArg4)
{
    pArg1->n00 = *pArg2;
    pArg1->n04 = *pArg3;
    pArg1->n08 = *pArg4;
    return pArg1;
}
