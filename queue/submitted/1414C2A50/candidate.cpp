// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414C2A50;
struct Object_1414C2A50_1;
struct Object_1414C2A50_1
{
    char _unk0x00[0x4];
};
struct Object_1414C2A50
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Object_1414C2A50_1 t10;                 // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
};

void* sub_00000001414C1D70(void*, void*);   // 0x00000001414C1D70
void* sub_00000001414C2810(void*);   // 0x00000001414C2810

// 0x00000001414C2A50
void* sub_00000001414C2A50(Object_1414C2A50* pArg1, void* pArg2, int nArg3, int nArg4, Object_1414C2A50_1* pArg5, int nArg6)
{
    Object_1414C2A50* pLocal1 = pArg1;
    sub_00000001414C1D70(pLocal1, pArg2);
    pArg1->n08 = nArg3;
    pArg1->n0C = nArg4;
    pArg1->t10 = *pArg5;
    pArg1->n14 = nArg6;
    sub_00000001414C2810(&pArg1->n18);
    return pArg1;
}
