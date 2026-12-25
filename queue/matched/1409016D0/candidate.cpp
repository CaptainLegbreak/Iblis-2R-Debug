// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409016D0;
struct Object_1409016D0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void* sub_0000000140901B50(void*, int, void*);   // 0x0000000140901B50

// 0x00000001409016D0
void* sub_00000001409016D0(Object_1409016D0* pArg1)
{
    sub_0000000140901B50(pArg1, 0, nullptr);
    pArg1->n10 = 0;
    return pArg1;
}
