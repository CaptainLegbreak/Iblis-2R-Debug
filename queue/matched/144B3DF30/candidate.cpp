// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B3DF30;
struct Object_144B3DF30_1;
struct Object_144B3DF30_1
{
    char _unk0x00[0x38];
};
struct Object_144B3DF30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x77];
    void* pA0;                              // 0xA0
};

void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
bool sub_000000014067AF40(void*);   // 0x000000014067AF40
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_000000014376D780(void*);   // 0x000000014376D780
bool sub_0000000144A512F0(void*, void*, int, unsigned short);   // 0x0000000144A512F0
void sub_0000000144B3E030(void*, void*);   // 0x0000000144B3E030

// 0x0000000144B3DF30
void sub_0000000144B3DF30(Object_144B3DF30* pArg1, void* pArg2, void* pArg3)
{
    pArg1->pA0 = pArg2;
    if (sub_000000014067AF40(&pArg1->n00))
        sub_000000014038C0B0(&pArg1->n00);
    Object_144B3DF30_1 tLocal1;
    sub_000000014376D780(&tLocal1);
    if (!sub_0000000144A512F0(pArg3, &tLocal1, 1, 0xFFFD))
    {
        sub_000000014337E900(&tLocal1);
        return;
    }
    sub_0000000144B3E030(pArg1, &tLocal1);
    if (sub_000000014067AF40(&pArg1->n28))
        sub_000000014038C0B0(&pArg1->n28);
    pArg1->pA0 = nullptr;
    sub_000000014337E900(&tLocal1);
}
