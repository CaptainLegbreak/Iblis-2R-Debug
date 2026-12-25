// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442BAF20;
struct Object_1442BAF20_1;
struct Object_1442BAF20_2;
struct Object_1442BAF20_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1442BAF20_1
{
    char _unk0x00[0x3764];
    int n3764;                              // 0x3764
};
struct Object_1442BAF20
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1442BAF20_1* ap08[1];            // 0x08
};

void* sub_00000001442BB210(void*);   // 0x00000001442BB210
void sub_00000001442BE060(void*);   // 0x00000001442BE060

// 0x00000001442BAF20
int sub_00000001442BAF20(Object_1442BAF20* pArg1, Object_1442BAF20_2* pArg2)
{
    if (pArg1->n00 == 0)
    {
        pArg1->ap08[0] = (Object_1442BAF20_1*)sub_00000001442BB210(pArg2);
        if (!pArg1->ap08[0])
            return 1;
        pArg1->ap08[0]->n3764 = pArg2->n10;
        sub_00000001442BE060(pArg1->ap08[0]);
    }
    return 0;
}
