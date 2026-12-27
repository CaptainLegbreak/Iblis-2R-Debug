// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A38C0;
struct Object_1433A38C0_1;
struct Object_1433A38C0_1
{
    char _unk0x00[0x8];
    Object_1433A38C0_1** p08;               // 0x08
};
struct Object_1433A38C0
{
    Object_1433A38C0_1* p00;                // 0x00
    Object_1433A38C0_1** p08;               // 0x08
};

// 0x00000001433A38C0
void sub_00000001433A38C0(Object_1433A38C0* pEntry)
{
    *pEntry->p08 = pEntry->p00;
    pEntry->p00->p08 = pEntry->p08;
}
