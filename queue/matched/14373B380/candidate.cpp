// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14373B380;
struct Object_14373B380_1;
struct Object_14373B380_1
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
    Object_14373B380_1* p00;                // 0x00
    char _unk0x08[0x8];
    Object_14373B380_1* p10;                // 0x10
    int n18;                                // 0x18
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FF30(void*);   // 0x000000014372FF30
void sub_000000014373BA10(void*);   // 0x000000014373BA10
void sub_000000014373BCD0(void*, void*, int);   // 0x000000014373BCD0

// 0x000000014373B380
void sub_000000014373B380(Object_14373B380* pArg1, Object_14373B380_1* pArg2, void* pArg3, unsigned char nArg4)
{
    if (!nArg4)
        sub_000000014372F980(pArg3);
    pArg1->p10 = nullptr;
    if (!pArg2)
        pArg2 = pArg1->p00;
    if (pArg2)
    {
        pArg1->p10 = pArg2;
        sub_000000014373BCD0(&pArg1->p00, &pArg2->n00, 0);
        sub_000000014373BA10(&pArg2->n00);
        pArg2->p18 = pArg1;
        if (pArg1->n18 <= 0 && !pArg2->n20)
            sub_000000014372FF30(&pArg2->n10);
    }
    if (!nArg4)
        sub_000000014372F9B0(pArg3);
}
