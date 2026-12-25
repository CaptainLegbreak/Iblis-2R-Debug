// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct NegativeDirectLightShadows;
struct Object_142F73170;
struct Object_142F73170
{
    void* _unk0x00[2];
};
struct NegativeDirectLightShadows
{
    char _unk0x00[0x1F0];
    unsigned char n1F0;                     // 0x1F0
};

extern char g_0000000147B8BA90[];   // 0x0000000147B8BA90
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void EndScope(void*);   // 0x000000014033AAB0
void sub_0000000142F715D0(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000142F715D0
void sub_0000000142F892B0(void*);   // 0x0000000142F892B0

// 0x0000000142F73170
void UpdateMatrices(NegativeDirectLightShadows* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_142F73170 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147B8BA90, 1);
    if (0)
        sub_0000000142F892B0(&pArg3);
    sub_0000000142F715D0(pArg1, pArg2, &pArg1->n1F0, pArg4, pArg5, 0);
    EndScope(&tLocal1);
}
