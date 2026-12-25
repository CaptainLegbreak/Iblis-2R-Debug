// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Item_140528E70;
struct Object_14126FDA0;
struct Object_14126FDA0_1;
struct Object_14126FDA0_1
{
    void* _unk0x00[38];
};
struct Object_14126FDA0
{
    void* _unk0x00[38];
};
struct Item_140528E70
{
    char _unk0x00[0x130];
};

void* sub_00000001412654D0(void*);   // 0x00000001412654D0
void* sub_00000001412BF240(void*, void*);   // 0x00000001412BF240
Item_140528E70* sub_00000001412D0D80(Item_140528E70*, Item_140528E70*);   // 0x00000001412D0D80
bool sub_000000014139AFF0(void*, void*);   // 0x000000014139AFF0

// 0x000000014126FDA0
void* sub_000000014126FDA0(Item_140528E70* pArg1, Item_140528E70* pArg2, void* pArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        Object_14126FDA0 tLocal1;
        Object_14126FDA0* pLocal2 = &tLocal1;
        if (sub_000000014139AFF0(&pArg3, sub_00000001412BF240(pLocal2, pArg1)))
            break;
        ++pArg1;
    }
    Item_140528E70* pLocal3 = pArg1;
    while ((++pArg1) != pArg2)
    {
        Object_14126FDA0_1 tLocal4;
        Object_14126FDA0_1* pLocal5;
        if (!sub_000000014139AFF0(&pArg3, (pLocal5 = &tLocal4, sub_00000001412BF240(pLocal5, pArg1))))
        {
            Item_140528E70* pLocal6 = pLocal3;
            ++pLocal3;
            sub_00000001412D0D80(pLocal6, (Item_140528E70*)sub_00000001412654D0(pArg1));
        }
    }
    return pLocal3;
}
