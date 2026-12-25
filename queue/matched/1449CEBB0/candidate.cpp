// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449CEBB0;
struct Object_1449CEBB0_1;
struct Object_1449CEBB0_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_1449CEBB0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

void* sub_0000000144837080(void*, void*);   // 0x0000000144837080

// 0x00000001449CEBB0
void* sub_00000001449CEBB0(Object_1449CEBB0* pArg1, Object_1449CEBB0_1* pArg2)
{
    sub_0000000144837080(pArg1, pArg2);
    pArg1->n28 = pArg2->n28;
    return pArg1;
}
