// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143591A10;
struct Object_143591A10
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void sub_0000000143549360(void*);   // 0x0000000143549360
void sub_0000000143591A50(void*);   // 0x0000000143591A50

// 0x0000000143591A10
void sub_0000000143591A10(Object_143591A10* pArg1)
{
    sub_0000000143591A50(&pArg1->n50);
    sub_0000000143549360(pArg1);
}
