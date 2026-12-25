// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101E0A0;
struct Object_14101E0A0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};

void sub_000000014101E100(void*);   // 0x000000014101E100
void sub_000000014102B330(void*);   // 0x000000014102B330
int sub_000000014373D050();   // 0x000000014373D050

// 0x000000014101E0A0
void sub_000000014101E0A0(Object_14101E0A0* pArg1)
{
    if ((sub_000000014373D050() == pArg1->n20 ? 1 : 0) == 1)
        sub_000000014102B330(pArg1);
    sub_000000014101E100(pArg1);
}
