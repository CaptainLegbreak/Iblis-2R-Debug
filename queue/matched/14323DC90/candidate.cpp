// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14323D960;
struct Object_14323DC90;
struct Object_14323DC90
{
    unsigned char* p00;                     // 0x00
    unsigned char* p08;                     // 0x08
    int n10;                                // 0x10
};
struct Object_14323D960
{
    unsigned char* p00;                     // 0x00
    char _unk0x08[0x8];
    unsigned char* p10;                     // 0x10
    int n18;                                // 0x18
};

void sub_000000014323D960(Object_14323D960*);   // 0x000000014323D960
void sub_000000014323D990(void*);   // 0x000000014323D990
int sub_0000000143242C90(void*, void*);   // 0x0000000143242C90
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143242F70(void*, void*);   // 0x0000000143242F70

// 0x000000014323DC90
void sub_000000014323DC90(Object_14323D960* pArg1, Object_14323DC90* pArg2)
{
    pArg2->n10 = 0;
    pArg2->p00 = nullptr;
    pArg2->p08 = nullptr;
    sub_000000014323D960(pArg1);
    unsigned char* pLocal1 = pArg1->p00;
    unsigned char* pLocal2 = pArg1->p10;
    if (pLocal1 >= pLocal2)
        return;
    int nLocal3;
    switch (Byte(*pLocal1))
    {
    case Byte(40):
        pArg2->n10 = 2;
        pArg2->p00 = pLocal1;
        if (!sub_0000000143242C90(&pLocal1, pLocal2))
            pArg2->p08 = pLocal1;
        break;
    case Byte(123):
        pArg2->n10 = 3;
        pArg2->p00 = pLocal1;
        if (!sub_0000000143242F70(&pLocal1, pLocal2))
            pArg2->p08 = pLocal1;
        break;
    case Byte(91):
        pArg2->n10 = 3;
        nLocal3 = 1;
        pArg2->p00 = pLocal1;
        ++pLocal1;
        pArg1->p00 = pLocal1;
        sub_000000014323D960(pArg1);
        pLocal1 = pArg1->p00;
        while (pLocal1 < pLocal2 && pArg1->n18 == 0)
        {
            if (*pLocal1 == 91)
                ++nLocal3;
            else if (*pLocal1 == 93)
            {
                --nLocal3;
                if (nLocal3 <= 0)
                {
                    ++pLocal1;
                    pArg2->p08 = pLocal1;
                    break;
                }
            }
            pArg1->p00 = pLocal1;
            sub_000000014323D990(pArg1);
            sub_000000014323D960(pArg1);
            pLocal1 = pArg1->p00;
        }
        break;
    default:
        pArg2->p00 = pLocal1;
        pArg2->n10 = *pLocal1 == 47 ? 4 : 1;
        sub_000000014323D990(pArg1);
        pLocal1 = pArg1->p00;
        if (pArg1->n18 == 0)
            pArg2->p08 = pLocal1;
    }
    if (!pArg2->p08)
    {
        pArg2->p00 = nullptr;
        pArg2->n10 = 0;
    }
    pArg1->p00 = pLocal1;
}
