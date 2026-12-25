// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14091E560;
struct Object_14091E560
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void sub_000000014091E510(void*);   // 0x000000014091E510

// 0x000000014091E560
void sub_000000014091E560(Object_14091E560* pArg1)
{
    sub_000000014091E510(&pArg1->n30);
}
