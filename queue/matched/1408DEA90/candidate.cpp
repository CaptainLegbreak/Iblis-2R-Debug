// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408DEA90;
struct Object_1408DEA90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
bool sub_00000001408DCDD0(void*, void*);   // 0x00000001408DCDD0

// 0x00000001408DEA90
bool sub_00000001408DEA90(Object_1408DEA90* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    if (sub_00000001408DCDD0(pArg2, &pArg1->n00))
    {
        sub_000000014038C0B0(&pArg1->n08);
        bLocal1 = true;
    }
    return bLocal1;
}
