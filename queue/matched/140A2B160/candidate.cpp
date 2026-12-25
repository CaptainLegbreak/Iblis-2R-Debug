// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A2B160;
struct Object_140A2B160_1;
struct Object_140A2B160_1
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_140A2B160
{
    Object_140A2B160_1* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};

void sub_0000000140A2BF10(void*, void*);   // 0x0000000140A2BF10
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140A2D560(void*);   // 0x0000000140A2D560
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A2B160
void sub_0000000140A2B160(void* pArg1, Object_140A2B160_1* pArg2, int nArg3, int nArg4)
{
    Object_140A2B160* pLocal1 = (Object_140A2B160*)sub_0000000140A2D560(sub_0000000141A00380());
    pLocal1->n08 = nArg3;
    pLocal1->n0C = nArg4;
    pLocal1->p00 = pArg2;
    pLocal1->n10 = 0;
    pLocal1->p18 = &pArg2->n24;
    sub_0000000140A2BF10(pArg1, pLocal1);
}
