// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450C9B20;
struct Object_1450C9B20
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000145057890();   // 0x0000000145057890
void sub_0000000145090680(void*, void*);   // 0x0000000145090680
void sub_00000001450CE070(void*);   // 0x00000001450CE070

// 0x00000001450C9B20
void sub_00000001450C9B20(Object_1450C9B20* pArg1)
{
    void* pLocal1 = sub_0000000145057890();
    sub_0000000145090680(pLocal1, &pArg1->n00);
    sub_00000001450CE070(&pArg1->n00);
}
