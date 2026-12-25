// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127B20;
struct Object_145127B20_1;
struct Object_145127B20_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_145127B20
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001450D79B0(void*);   // 0x00000001450D79B0
void* sub_000000014511C4F0(void*);   // 0x000000014511C4F0
void* sub_000000014512D8C0(void*);   // 0x000000014512D8C0

// 0x0000000145127B20
int sub_0000000145127B20(Object_145127B20* pArg1)
{
    int nLocal1 = sub_00000001450D79B0(sub_000000014511C4F0(&((Object_145127B20_1*)sub_000000014512D8C0(&pArg1->n00))->n28));
    return nLocal1;
}
