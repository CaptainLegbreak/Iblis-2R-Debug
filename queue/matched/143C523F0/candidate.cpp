// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C523F0;
struct Object_143C523F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void* sub_0000000143C527E0(void*);   // 0x0000000143C527E0

// 0x0000000143C523F0
void* sub_0000000143C523F0(Object_143C523F0* pArg1, int nArg2, int nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    sub_0000000143C527E0(&pArg1->n08);
    return pArg1;
}
