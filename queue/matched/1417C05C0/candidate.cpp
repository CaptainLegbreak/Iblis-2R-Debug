// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417C05C0;
struct Object_1417C05C0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
void sub_00000001417C0600(void*);   // 0x00000001417C0600

// 0x00000001417C05C0
void sub_00000001417C05C0(Object_1417C05C0* pArg1, void* pArg2)
{
    sub_00000001404B6580(&pArg1->n00, pArg2);
    sub_00000001417C0600(pArg1);
}
