// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451B50B0;
struct Object_1451B50B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x00000001451B50B0
void* sub_00000001451B50B0(Object_1451B50B0* pArg1, unsigned long long nArg2)
{
    pArg1->n00 = (int)(nArg2 >> 32);
    pArg1->n04 = (int)(nArg2 & 0xFFFFFFFF);
    return pArg1;
}
