// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033DC40;
struct Object_14033DC40
{
    void* p00;                              // 0x00
    Object_14033DC40* p08;                  // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000140337CC0(void*, void*);   // 0x0000000140337CC0
void* sub_000000014033B810(void*, int);   // 0x000000014033B810
void sub_000000014033DF90(void*, void*);   // 0x000000014033DF90

// 0x000000014033DC40
void sub_000000014033DC40(Object_14033DC40* pArg1)
{
    int nLocal1;
    sub_0000000140337CC0(&nLocal1, pArg1);
    Object_14033DC40* pLocal2 = pArg1->p08;
    pArg1->p08 = (Object_14033DC40*)(&pArg1->p00);
    pArg1->p00 = &pArg1->p00;
    pArg1->p10 = nullptr;
    while (pLocal2 != pArg1)
    {
        Object_14033DC40* pLocal3 = pLocal2->p08;
        Object_14033DC40* pLocal4 = pLocal2;
        sub_000000014033B810(pLocal4, 0);
        sub_000000014033DF90(&nLocal1, pLocal4);
        pLocal2 = pLocal3;
    }
}
