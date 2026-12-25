// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14373B190;
struct Object_14373B190_1;
struct Object_14373B190_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_14373B190* p10;                  // 0x10
};
struct Object_14373B190
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    Object_14373B190_1* p18;                // 0x18
    unsigned char n20;                      // 0x20
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FBB0(bool);   // 0x000000014372FBB0
void sub_000000014373BA10(void*);   // 0x000000014373BA10
void sub_000000014373BBA0(void*, void*, int);   // 0x000000014373BBA0

// 0x000000014373B190
void sub_000000014373B190(Object_14373B190_1* pArg1, Object_14373B190* pArg2, void* pArg3, unsigned char nArg4)
{
    if (!nArg4)
        sub_000000014372F980(pArg3);
    sub_000000014372FBB0(pArg2 != pArg1->p10 ? true : false);
    sub_000000014373BA10(&pArg2->n00);
    if (pArg1->p10)
    {
        sub_000000014373BBA0(&pArg1->n00, &pArg2->n00, 0);
        pArg2->p18 = pArg1;
    }
    else
        pArg1->p10 = pArg2;
    pArg2->n20 = 1;
    if (!nArg4)
        sub_000000014372F9B0(pArg3);
}
