// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A2DF0;
struct Object_1415A2DF0_1;
struct Object_1415A2DF0_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1415A2DF0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_000000014041E610(void*);   // 0x000000014041E610
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014041E670(void*);   // 0x000000014041E670

// 0x00000001415A2DF0
void* sub_00000001415A2DF0(Object_1415A2DF0_1* pArg1, Object_1415A2DF0* pArg2)
{
    pArg2->n00 = sub_000000014041E610(pArg1);
    pArg2->n04 = sub_000000014041E670(pArg1) + pArg1->n0C / 2;
    return pArg2;
}
