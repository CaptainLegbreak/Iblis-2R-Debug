// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143749410;
struct Object_143749410
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_0000000143745FE0(void*);   // 0x0000000143745FE0
void* sub_0000000143749600(void*);   // 0x0000000143749600

// 0x0000000143749410
void* sub_0000000143749410(Object_143749410* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(int*)sub_0000000143745FE0(pArg2);
    pArg1->n04 = *(unsigned short*)sub_0000000143749600(pArg3);
    return pArg1;
}
