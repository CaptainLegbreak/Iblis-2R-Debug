// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141461590;
struct Object_141461590
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x3];
    int n1AC;                               // 0x1AC
    int n1B0;                               // 0x1B0
    int n1B4;                               // 0x1B4
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
float sub_00000001429510E0(void*, void*, void*, int);   // 0x00000001429510E0
bool sub_0000000142953CB0(void*, void*, int, int, int);   // 0x0000000142953CB0
void sub_0000000142996790(float, float);   // 0x0000000142996790

// 0x0000000141461590
void sub_0000000141461590(Object_141461590* pArg1)
{
    sub_00000001429510E0((void*)"##DifficultyCombo", &pArg1->n1A8, (void*)"Normal", -1);
    sub_000000014294E2D0((void*)"Players: ");
    sub_0000000142996790(0.0f, -1.0f);
    sub_0000000142953CB0((void*)"##PlayersInput", &pArg1->n1AC, 1, 2, 0);
    sub_000000014294E2D0((void*)"Party Members: ");
    sub_0000000142996790(0.0f, -1.0f);
    if (sub_0000000142953CB0((void*)"##PartyInput", &pArg1->n1B0, 1, 2, 0))
        pArg1->n1AC = *(int*)bcMax(&pArg1->n1AC, &pArg1->n1B0);
    int nLocal1 = 8;
    int nLocal2 = 1;
    pArg1->n1AC = *(int*)sub_0000000140502C70(&pArg1->n1AC, &nLocal2, &nLocal1);
    int nLocal3 = 1;
    pArg1->n1B0 = *(int*)sub_0000000140502C70(&pArg1->n1B0, &nLocal3, &pArg1->n1AC);
    sub_000000014294E2D0((void*)"Magic Find: ");
    sub_0000000142996790(0.0f, -1.0f);
    sub_0000000142953CB0((void*)"##MagicFind", &pArg1->n1B4, 1, 25, 0);
    int nLocal4 = 0;
    pArg1->n1B4 = *(int*)bcMax(&nLocal4, &pArg1->n1B4);
}
