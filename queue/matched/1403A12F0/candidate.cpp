// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403A12F0;
struct Object_1403A12F0
{
    char _unk0x00[0x18C];
    unsigned char n18C;                     // 0x18C
};

void sub_00000001409EDA10(void*);   // 0x00000001409EDA10

// 0x00000001403A12F0
void sub_00000001403A12F0(Object_1403A12F0* pArg1)
{
    if (pArg1->n18C == 0)
        return;
    sub_00000001409EDA10(pArg1);
}
