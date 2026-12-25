// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD4AE0;
struct Object_142DD4AE0_1;
struct Object_142DD4AE0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142DD4AE0
{
    unsigned char n00;                      // 0x00
};

void sub_0000000142DAF9C0(void*, void*, void*);   // 0x0000000142DAF9C0
void* sub_0000000142DD49C0(void*);   // 0x0000000142DD49C0

// 0x0000000142DD4AE0
void* sub_0000000142DD4AE0(Object_142DD4AE0* pArg1, Object_142DD4AE0_1* pArg2)
{
    sub_0000000142DD49C0(&pArg1->n00);
    Object_142DD4AE0* pLocal1 = pArg1;
    sub_0000000142DAF9C0(pLocal1, pArg1, &pArg2->n00);
    return pArg1;
}
