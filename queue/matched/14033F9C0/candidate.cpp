// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033F9C0;
struct Object_14033F9C0_1;
struct Object_14033F9C0_1
{
    Object_14033F9C0_1* p00;                // 0x00
    Object_14033F9C0_1* p08;                // 0x08
    void* p10;                              // 0x10
};
struct Object_14033F9C0
{
    Object_14033F9C0* p00;                  // 0x00
    Object_14033F9C0* p08;                  // 0x08
    void* p10;                              // 0x10
};

void sub_0000000140338FE0(void*, void*);   // 0x0000000140338FE0
void* sub_0000000140339060(void*, void*);   // 0x0000000140339060
void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0

// 0x000000014033F9C0
void sub_000000014033F9C0(Object_14033F9C0* pArg1, Object_14033F9C0_1* pArg2)
{
    sub_0000000140338FE0(&pArg1->p00, &pArg2->p00);
    sub_00000001403390D0(&pArg1->p10, &pArg2->p10);
    sub_0000000140339060(pArg1, pArg2);
    if (!pArg1->p10)
    {
        Object_14033F9C0* pLocal1 = pArg1;
        pArg1->p08 = pLocal1;
        pArg1->p00 = pLocal1;
    }
    else
    {
        Object_14033F9C0* pLocal2 = pArg1;
        pArg1->p08->p00 = pLocal2;
        pArg1->p00->p08 = pLocal2;
    }
    if (!pArg2->p10)
    {
        Object_14033F9C0_1* pLocal3 = pArg2;
        pArg2->p08 = pLocal3;
        pArg2->p00 = pLocal3;
        return;
    }
    Object_14033F9C0_1* pLocal4 = pArg2;
    pArg2->p08->p00 = pLocal4;
    pArg2->p00->p08 = pLocal4;
}
