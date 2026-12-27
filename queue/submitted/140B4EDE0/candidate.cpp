// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgLevelStrc;
struct Object_140B4EDE0;
struct Object_140B4EDE0_1;
struct Object_140B4EDE0_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
};
struct Object_140B4EDE0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x2F];
    D2DrlgLevelStrc* p98;               // 0x98
    char _unk0xA0[0x158];
    int nLevelId;                       // 0x1F8
};

int sub_0000000140A2B8F0(void*, int, int);   // 0x0000000140A2B8F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B4E2E0(D2DrlgLevelStrc*, int, int);   // 0x0000000140B4E2E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B4EBF0(void*, int, int, int);   // 0x0000000140B4EBF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B4EDE0
void sub_0000000140B4EDE0(D2DrlgLevelStrc* pArg1, D2DrlgLevelStrc* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_0000000140A2B8F0(&pArg2->n68, nArg3, nArg4);
    if (nLocal1 == 0)
        return;
    Object_140B4EDE0* pLocal2 = (Object_140B4EDE0*)sub_0000000140B4E2E0(pArg2, nArg3, nArg4);
    Object_140B4EDE0_1* pLocal3 = (Object_140B4EDE0_1*)sub_0000000140B4E2E0(pArg1, nArg3, nArg4);
    if (pLocal2->n28 == 0 || pLocal3->n28 == 0)
        return;
    if (pArg2->p98->nLevelId != pArg1->p98->nLevelId)
        return;
    if (pLocal2 && pLocal3 && pLocal2->n28 != pLocal3->n28 && pLocal2->n20 == pLocal3->n20)
        sub_0000000140B4EBF0(pArg1, pLocal3->n28, pLocal2->n28, pLocal2->n20);
}
