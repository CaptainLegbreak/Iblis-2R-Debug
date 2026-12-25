// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436086E0;
struct Object_1436086E0
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x2D];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
};

bool sub_000000014360A620(void*, void*);   // 0x000000014360A620
bool sub_000000014360F310(void*);   // 0x000000014360F310
void sub_00000001437ADDD0(void*);   // 0x00000001437ADDD0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436086E0
void sub_00000001436086E0(Object_1436086E0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n48;
    sub_000000014360A620(pLocal1, &pArg2);
    if (pArg1->n12 && sub_000000014360F310(&pArg1->n48))
    {
        pArg1->n12 = 0;
        sub_00000001437ADDD0(&pArg1->n40);
    }
}
