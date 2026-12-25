// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B85680;
struct Object_142B85680
{
    char _unk0x00[0x1CDE0];
    unsigned char n1CDE0;                   // 0x1CDE0
};

void* sub_0000000142CBF680(void*, int);   // 0x0000000142CBF680

// 0x0000000142B85680
void* sub_0000000142B85680(Object_142B85680* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1CDE0;
    return sub_0000000142CBF680(pLocal1, nArg2);
}
