// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417CAC40;
struct Object_1417CAC40_1;
struct Object_1417CAC40_2;
struct Object_1417CAC40_3;
struct Object_1417CAC40_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1417CAC40_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
};
struct Object_1417CAC40_1
{
    void* _unk0x00[8];
};
struct Object_1417CAC40
{
    char _unk0x00[0x40];
};

void* sub_00000001408A73E0(void*, void*, void*, void*);   // 0x00000001408A73E0
void sub_000000014106FAB0(void*, void*);   // 0x000000014106FAB0
void sub_00000001417C82A0(void*, int);   // 0x00000001417C82A0

// 0x00000001417CAC40
unsigned char sub_00000001417CAC40(Object_1417CAC40_3** pArg1, int nArg2, Object_1417CAC40_2* pArg3, void* pArg4)
{
    Object_1417CAC40 tLocal1;
    Object_1417CAC40_1 tLocal2;
    tLocal1 = *(Object_1417CAC40*)sub_00000001408A73E0(&tLocal2, &pArg3->n00, &pArg3->n18, &pArg3->n0C);
    sub_000000014106FAB0(pArg4, &tLocal1);
    if (pArg3->n28)
    {
        void* pLocal3 = (*pArg1)->p08;
        sub_00000001417C82A0(pLocal3, nArg2);
    }
    return 1;
}
