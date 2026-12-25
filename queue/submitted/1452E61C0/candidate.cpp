// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452E61C0;
struct Object_1452E61C0_1;
struct Object_1452E61C0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_1452E61C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_00000001451B6360(void*, void*);   // 0x00000001451B6360
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001451B6E50(void*, void*);   // 0x00000001451B6E50
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001452E7DA0(int, int);   // 0x00000001452E7DA0

// 0x00000001452E61C0
void* sub_00000001452E61C0(Object_1452E61C0_1* pArg1, Object_1452E61C0* pArg2)
{
    void* pLocal1 = sub_00000001452E7DA0(pArg2->n00, pArg2->n04);
    void* pLocal2 = &pArg1->n50;
    return sub_00000001451B6360(sub_00000001451B6E50(pLocal2, &pLocal1), pArg2);
}
