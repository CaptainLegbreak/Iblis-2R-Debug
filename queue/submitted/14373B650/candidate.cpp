// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14373B380;
struct Object_14373B380_1;
struct Object_14373B650;
struct Object_14373B650_1;
struct Object_14373B650_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
};
struct Object_14373B650
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    Object_14373B380* p18;                  // 0x18
    unsigned char n20;                      // 0x20
};
struct Object_14373B380
{
    Object_14373B650_1* p00;                // 0x00
    char _unk0x08[0x8];
    Object_14373B650* p10;                  // 0x10
    int n18;                                // 0x18
};

void sub_000000014372FF30(void*);   // 0x000000014372FF30
void sub_000000014373B380(Object_14373B380*, Object_14373B380_1*, void*, unsigned char);   // 0x000000014373B380
void sub_000000014373BA10(void*);   // 0x000000014373BA10
void sub_000000014373BCD0(void*, void*, int);   // 0x000000014373BCD0

// 0x000000014373B650
void sub_000000014373B650(Object_14373B380* pArg1, Object_14373B650* pArg2)
{
    if (!pArg2)
    {
        while (pArg1->p00)
        {
            Object_14373B650_1* pLocal1 = pArg1->p00;
            sub_000000014373BCD0(&pArg1->p00, &pLocal1->n00, 0);
            sub_000000014373BA10(&pLocal1->n00);
            pLocal1->p18 = nullptr;
            if (!pLocal1->n20)
                sub_000000014372FF30(&pLocal1->n10);
        }
        if (pArg1->p10 && pArg1->p10->n20)
        {
            sub_000000014373BA10(&pArg1->p10->n00);
            pArg1->p10->n20 = 0;
            pArg1->p10 = nullptr;
            sub_000000014373B380(pArg1, nullptr, nullptr, 1);
        }
        return;
    }
    if (pArg2 == pArg1->p10)
    {
        if (pArg2->n20)
        {
            sub_000000014373BA10(&pArg2->n00);
            pArg2->n20 = 0;
            pArg1->p10 = nullptr;
            sub_000000014373B380(pArg1, nullptr, nullptr, 1);
        }
        else if (pArg1->n18 > 0)
        {
            sub_000000014373B380(pArg1, nullptr, nullptr, 1);
            sub_000000014372FF30(&pArg2->n10);
        }
        return;
    }
    if (pArg2->p18 == pArg1)
    {
        sub_000000014373BCD0(&pArg1->p00, &pArg2->n00, 0);
        sub_000000014373BA10(&pArg2->n00);
        pArg2->p18 = nullptr;
        if (!pArg2->n20)
            sub_000000014372FF30(&pArg2->n10);
    }
}
