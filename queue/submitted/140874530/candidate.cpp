// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140874530;
struct Object_140874530
{
    char _unk0x00[0x118];
    void* p118;                             // 0x118
    unsigned char n120;                     // 0x120
};

void sub_0000000140875A20(void*);   // 0x0000000140875A20

// 0x0000000140874530
void sub_0000000140874530(Object_140874530* pArg1)
{
    pArg1->p118 = nullptr;
    sub_0000000140875A20(&pArg1->n120);
}
