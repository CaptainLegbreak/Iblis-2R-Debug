// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C69A20;
struct Object_143C69A20
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

void sub_000000014074A610(void*, void*);   // 0x000000014074A610

// 0x0000000143C69A20
void sub_0000000143C69A20(Object_143C69A20* pArg1, void* pArg2)
{
    sub_000000014074A610(&pArg1->n60, &pArg2);
}
