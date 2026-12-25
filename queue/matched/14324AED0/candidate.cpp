// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14324AED0;
struct Object_14324AED0_1;
struct Object_14324AED0_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_14324AED0
{
    char _unk0x00[0x38];
    Object_14324AED0_1* p38;                // 0x38
};

void sub_0000000143240100(void*);   // 0x0000000143240100

// 0x000000014324AED0
void sub_000000014324AED0(Object_14324AED0* pArg1, void* pArg2)
{
    Object_14324AED0* pLocal1 = pArg1;
    do
    {
    } while (0);
    do
    {
    } while (0);
    Object_14324AED0_1* pLocal2 = pLocal1->p38;
    sub_0000000143240100(pLocal2);
    pLocal2->n58 = 0;
}
