// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379EF80;
struct Object_14379EF80_1;
struct Object_14379EF80_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x6F];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};
struct Object_14379EF80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned int n20;                       // 0x20
};

void* sub_000000014379F3F0(void*, void*);   // 0x000000014379F3F0
void sub_00000001437A0130(void*);   // 0x00000001437A0130
void* sub_00000001437A0180(void*);   // 0x00000001437A0180
void sub_00000001437A0220(void*, void*);   // 0x00000001437A0220

// 0x000000014379EF80
void sub_000000014379EF80(Object_14379EF80_1* pArg1, void* pArg2)
{
    Object_14379EF80* pLocal1 = (Object_14379EF80*)sub_000000014379F3F0(pArg1, pArg2);
    ++pArg1->n8C;
    --pArg1->n88;
    if (!pLocal1)
        return;
    else
    {
        if (pLocal1->n20 == 1)
        {
            sub_00000001437A0130(&pLocal1->n00);
            sub_00000001437A0220(&pArg1->n18, &pLocal1->n00);
            return;
        }
        Object_14379EF80* pLocal2 = (Object_14379EF80*)sub_00000001437A0180(&pArg1->n18);
        if (pLocal2 && pLocal1 != pLocal2 && pLocal1->n20 < pLocal2->n20)
        {
            sub_00000001437A0130(&pLocal1->n00);
            sub_00000001437A0220(&pArg1->n18, &pLocal1->n00);
        }
    }
}
