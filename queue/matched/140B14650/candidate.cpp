// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B14650;
struct Object_140B14650
{
    unsigned char n00;                      // 0x00
};

void sub_0000000140B17200(void*);   // 0x0000000140B17200
void sub_0000000140B18180(void*);   // 0x0000000140B18180

// 0x0000000140B14650
void sub_0000000140B14650(Object_140B14650* pArg1)
{
    sub_0000000140B18180(&pArg1->n00);
    sub_0000000140B17200(&pArg1->n00);
}
