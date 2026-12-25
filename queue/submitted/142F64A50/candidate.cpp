// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F64A50;
struct VisualDataDefinition;
struct Object_142F64A50
{
    void* _unk0x00[2];
};
struct VisualDataDefinition
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17F];
    int n188;                               // 0x188
    char _unk0x18C[0x4];
    unsigned char n190;                     // 0x190
};

extern char g_0000000147B58870[];   // 0x0000000147B58870
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001417936B0(void*);   // 0x00000001417936B0
void sub_0000000142F65D20(void*, void*);   // 0x0000000142F65D20
void* sub_0000000142F66070(void*, void*);   // 0x0000000142F66070

// 0x0000000142F64A50
void PostDeserializationInitialize(VisualDataDefinition* pArg1, void* pArg2, int nArg3)
{
    Object_142F64A50 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147B58870, 1);
    pArg1->n188 = nArg3;
    sub_00000001417936B0(&pArg1->n190);
    void* pLocal2 = &pArg1->n08;
    void* pLocal3;
    sub_0000000142F65D20(pLocal2, *(void**)sub_0000000142F66070(&pLocal3, pArg1));
    sub_000000014033AAB0(&tLocal1);
}
