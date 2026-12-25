// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376E700;
struct Object_14376E700
{
    Object_14376E700* p00;                  // 0x00
    Object_14376E700* p08;                  // 0x08
    Object_14376E700* p10;                  // 0x10
    unsigned char n18;                      // 0x18
};

void sub_000000014376E8A0(void*, void*);   // 0x000000014376E8A0

// 0x000000014376E700
void* sub_000000014376E700(Object_14376E700* pArg1, Object_14376E700* pArg2, Object_14376E700* pArg3)
{
    pArg3->p00 = pArg2;
    pArg3->p08 = nullptr;
    pArg3->p10 = nullptr;
    pArg3->n18 = 0;
    if (pArg2 == pArg1)
    {
        pArg1->p00 = pArg3;
        pArg1->p08 = pArg3;
        pArg1->p10 = pArg3;
    }
    else
    {
        pArg2->p08 = pArg3;
        if (pArg2 == pArg1->p08)
            pArg1->p08 = pArg3;
    }
    sub_000000014376E8A0(pArg1, pArg3);
    return pArg3;
}
