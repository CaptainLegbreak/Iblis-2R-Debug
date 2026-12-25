// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444EE850;
struct Object_1444EE850
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void sub_00000001444EE7C0(void*, void*, void*, int, int, char);   // 0x00000001444EE7C0

// 0x00000001444EE850
void sub_00000001444EE850(void* pArg1, void* pArg2, void* pArg3, Object_1444EE850* pArg4)
{
    sub_00000001444EE7C0(pArg1, pArg2, pArg3, pArg4->n00, pArg4->n04, 0);
}
