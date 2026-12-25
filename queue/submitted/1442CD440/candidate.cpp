// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442CD440;
struct Object_1442CD440_1;
struct Object_1442CD440_1
{
    char _unk0x00[0x18];
    Object_1442CD440* p18;                  // 0x18
};
struct Object_1442CD440
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

int sub_00000001442CD340(void*);   // 0x00000001442CD340

// 0x00000001442CD440
int sub_00000001442CD440(Object_1442CD440_1* pArg1)
{
    Object_1442CD440* pLocal1 = pArg1->p18;
    return sub_00000001442CD340(&pLocal1->n48);
}
