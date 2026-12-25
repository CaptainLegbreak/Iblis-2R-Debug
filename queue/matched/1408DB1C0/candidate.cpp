// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408DB1C0;
struct Object_1408DB1C0
{
    char _unk0x00[0xD0];
    float fD0;                              // 0xD0
    float fD4;                              // 0xD4
    char _unk0xD8[0x130];
    float f208;                             // 0x208
};

void sub_00000001408DAD00(void*, unsigned int);   // 0x00000001408DAD00

// 0x00000001408DB1C0
void sub_00000001408DB1C0(Object_1408DB1C0* pArg1, int nArg2, int nArg3)
{
    sub_00000001408DAD00(pArg1, nArg2);
    pArg1->f208 = (float)nArg3 * pArg1->fD0;
    if (pArg1->f208 >= 0.0f)
        pArg1->f208 = pArg1->fD4;
}
