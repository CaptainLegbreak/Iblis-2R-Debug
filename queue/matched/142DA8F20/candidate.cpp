// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA8F20;
struct Object_142DA8F20
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000141CA7DA0(void*);   // 0x0000000141CA7DA0
void sub_0000000142DCCD70(void*, void*, void*);   // 0x0000000142DCCD70
void* sub_0000000142DD0610(void*);   // 0x0000000142DD0610

// 0x0000000142DA8F20
void* sub_0000000142DA8F20(Object_142DA8F20* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000141CA7DA0(&pArg1->n00);
    Object_142DA8F20* pLocal1 = pArg1;
    sub_0000000142DCCD70(pLocal1, sub_0000000142DD0610(pArg2), pArg3);
    return pArg1;
}
