// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F04770;
struct Object_142F04770_1;
struct Object_142F04770_1
{
    char _unk0x00[0x5948];
    unsigned char n5948;                    // 0x5948
};
struct Object_142F04770
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x204];
    void* p260;                             // 0x260
};

int sub_0000000142F0F230(int);   // 0x0000000142F0F230
int sub_0000000142F0F240(int, int);   // 0x0000000142F0F240
float sub_00000001431E31F0(void*, void*, int);   // 0x00000001431E31F0

// 0x0000000142F04770
void sub_0000000142F04770(Object_142F04770_1* pArg1, Object_142F04770* pArg2)
{
    if (pArg2->p260)
    {
        if (sub_0000000142F0F230(sub_0000000142F0F240(pArg2->n58, 4)))
        {
            void* pLocal1 = &pArg1->n5948;
            sub_00000001431E31F0(pLocal1, pArg2->p260, 0);
        }
        else
        {
            void* pLocal2 = &pArg1->n5948;
            sub_00000001431E31F0(pLocal2, pArg2->p260, 1);
        }
        pArg2->p260 = nullptr;
    }
}
