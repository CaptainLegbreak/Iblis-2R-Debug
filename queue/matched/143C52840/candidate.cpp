// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C52840;
struct Object_143C52840_1;
struct Object_143C52840_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_143C52840
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void* sub_0000000143C52810(void*, void*);   // 0x0000000143C52810

// 0x0000000143C52840
void* sub_0000000143C52840(Object_143C52840* pArg1, Object_143C52840_1* pArg2)
{
    pArg1->n04 = pArg2->n04;
    sub_0000000143C52810(pArg1, pArg2);
    return pArg1;
}
