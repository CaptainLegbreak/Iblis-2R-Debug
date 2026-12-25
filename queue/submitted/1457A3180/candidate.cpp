// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A3180;
struct Object_1457A3180
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

void sub_00000001457A2F70(void*);   // 0x00000001457A2F70

// 0x00000001457A3180
void sub_00000001457A3180(Object_1457A3180* pArg1)
{
    pArg1->n38 = 0;
    sub_00000001457A2F70(pArg1);
}
