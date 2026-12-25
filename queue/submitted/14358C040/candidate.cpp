// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14358C040;
struct Object_14358C040_1;
struct Object_14358C040_2;
struct Object_14358C040_2
{
    char _unk0x00[0x8];
};
struct Object_14358C040_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_14358C040_2 t10;                 // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_14358C040
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_14358C040_2 t10;                 // 0x10
    unsigned char n18;                      // 0x18
};

void* sub_000000014358BF70(void*, void*);   // 0x000000014358BF70

// 0x000000014358C040
void* sub_000000014358C040(Object_14358C040* pArg1, Object_14358C040_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg1->t10 = pArg2->t10;
    sub_000000014358BF70(&pArg1->n18, &pArg2->n18);
    return pArg1;
}
