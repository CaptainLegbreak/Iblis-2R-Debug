// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C2080;
struct Object_1442C2080
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_00000001442C2040(void*);   // 0x00000001442C2040
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001442C2080
int sub_00000001442C2080(Object_1442C2080* pArg1)
{
    return sub_00000001442C2040(pArg1) && (pArg1->n00 != 0x4000 || pArg1->n04 != 0x4000) ? 1 : 0;
}
