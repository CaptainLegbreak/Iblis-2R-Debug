// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1405735B0;
struct Object_1405735B0_1;
struct Object_1405735B0_2;
struct Object_1405735B0_3;
struct Object_1405735B0_3
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_1405735B0_2
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_1405735B0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0xC];
    int n14;                                // 0x14
};
struct Object_1405735B0
{
    int* p00;                               // 0x00
    int* p08;                               // 0x08
    Object_1405735B0_1* p10;                // 0x10
    unsigned char* p18;                     // 0x18
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014056C1E0(int, int, int, unsigned char);   // 0x000000014056C1E0
int sub_000000014056C3F0(int);   // 0x000000014056C3F0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
void sub_0000000142996790(float, float);   // 0x0000000142996790

// 0x00000001405735B0
bool sub_00000001405735B0(Object_1405735B0* pArg1, int nArg2, int nArg3, int nArg4)
{
    bool bLocal1 = *pArg1->p00 == nArg4 && *pArg1->p08 == nArg2;
    bool bLocal2 = sub_000000014056C3F0(pArg1->p10->n04) == nArg4 && pArg1->p10->n14 == nArg2;
    void* pLocal3 = nullptr;
    if (bLocal1 && nArg4 == 0)
    {
        Object_1405735B0_2* pLocal4 = (Object_1405735B0_2*)sub_000000014038E4C0(*pArg1->p18, nArg3);
        pLocal3 = &pLocal4->n20;
    }
    else
    {
        Object_1405735B0_3* pLocal5 = (Object_1405735B0_3*)sub_00000001403A85A0(*pArg1->p18, nArg3);
        pLocal3 = &pLocal5->n02;
    }
    sub_000000014294E2D0((void*)"%s(%u)%s%s", pLocal3, nArg2, bLocal1 ? (void*)" (boss)" : gszEmptyAssertText, bLocal2 ? (void*)" (me)" : gszEmptyAssertText);
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal6;
    if (sub_000000014294EC40((void*)"+", sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 0.0f, 0.0f)))
        return sub_000000014056C1E0(nArg2, 1, nArg3, 0);
}
