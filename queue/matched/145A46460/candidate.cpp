// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A46460;
struct Object_145A46460_1;
struct Object_145A46460_2;
struct Object_145A46460_2
{
    void* _unk0x00[3];
};
struct Object_145A46460_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_145A46460
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void sub_000000014529DF50(void*);   // 0x000000014529DF50
void* sub_0000000145A4BEE0(void*, void*);   // 0x0000000145A4BEE0
bool sub_0000000145A4CF20(void*, void*);   // 0x0000000145A4CF20
void* sub_0000000145A4D6B0(void*);   // 0x0000000145A4D6B0

// 0x0000000145A46460
int sub_0000000145A46460(Object_145A46460* pArg1, Object_145A46460_1* pArg2)
{
    if (pArg1->n18 && pArg2->n18)
        return 0;
    int nLocal1 = 0;
    Object_145A46460_2 tLocal2;
    sub_0000000145A4BEE0(&tLocal2, &pArg1->n00);
    for (; sub_0000000145A4CF20(&tLocal2, &pArg2->n00); sub_0000000145A4D6B0(&tLocal2))
    {
        ++nLocal1;
    }
    sub_000000014529DF50(&tLocal2);
    return nLocal1;
}
