// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_1408F1D20;
struct Object_1408F1D20_1;
struct Object_1408F1D20_2;
struct Object_1408F1D20_2
{
    char _unk0x00[0x20];
    short n20;                              // 0x20
    char _unk0x22[0x6A];
};
struct Object_1408F1D20_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    Object_1408F1D20_2* p18;                // 0x18
    Object_1408F1D20_2* p20;                // 0x20
    Object_1408F1D20_2* p28;                // 0x28
};
struct Object_1408F1D20
{
    Object_1408F1D20_2* p00;                // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    int n38;                                // 0x38
    unsigned char n3C;                      // 0x3C
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_0000000140880B60(void*);   // 0x0000000140880B60
void sub_00000001408F2230(void*);   // 0x00000001408F2230
void* sub_000000014095E160(unsigned char);   // 0x000000014095E160
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x00000001408F1D20
void sub_00000001408F1D20(Object_1408F1D20* pArg1, Object_1408F1D20_2* pArg2)
{
    sub_00000001408F2230(pArg1);
    Object_1408F1D20_1* pLocal1 = (Object_1408F1D20_1*)sub_000000014095E160(pArg1->n3C);
    if (pLocal1 && sub_0000000140880B60(&pLocal1->n00))
        return;
    pArg1->p00 = pArg2;
    if (pArg1->p00)
    {
        sub_0000000140387B90((LootFilterString*)(&pArg1->n10), sub_0000000140F44550(pArg1->p00->n20));
        pArg1->n08 = (int)(pArg1->p00 - pLocal1->p18);
        int nLocal2 = 0;
        int nLocal3 = (int)(pLocal1->p20 - pLocal1->p18);
        int nLocal4 = (int)(pLocal1->p28 - pLocal1->p18);
        if (pArg1->n08 >= nLocal3 && pArg1->n08 < nLocal4)
        {
            pArg1->n08 -= nLocal3;
            pArg1->n38 = 1;
            return;
        }
        if (pArg1->n08 >= nLocal4)
        {
            pArg1->n08 -= nLocal4;
            pArg1->n38 = 3;
            return;
        }
        if (pArg1->n08 >= nLocal2)
        {
            pArg1->n38 = 2;
            return;
        }
        pArg1->n38 = 0;
    }
}
