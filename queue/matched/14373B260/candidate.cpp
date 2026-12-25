// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14373B190;
struct Object_14373B190_1;
struct Object_14373B190
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_14373B190_1
{
    char _unk0x00[0x10];
    Object_14373B190* p10;                  // 0x10
    int n18;                                // 0x18
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FBB0(bool);   // 0x000000014372FBB0
void sub_000000014372FF90(void*);   // 0x000000014372FF90
void sub_000000014373B190(Object_14373B190_1*, Object_14373B190*, void*, unsigned char);   // 0x000000014373B190

// 0x000000014373B260
void sub_000000014373B260(Object_14373B190_1* pArg1, Object_14373B190* pArg2, void* pArg3, unsigned char nArg4)
{
    if (!nArg4)
        sub_000000014372F980(pArg3);
    if (!pArg2->n20)
        sub_000000014373B190(pArg1, pArg2, pArg3, 1);
    pArg2->n20 = 0;
    sub_000000014372FBB0(pArg1->p10 ? true : false);
    bool bLocal1 = pArg1->n18 > 0;
    bool bLocal2 = pArg1->p10 != pArg2;
    sub_000000014372F9B0(pArg3);
    if (bLocal2 || bLocal1)
        sub_000000014372FF90(&pArg2->n10);
    if (nArg4)
        sub_000000014372F980(pArg3);
}
