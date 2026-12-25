// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145148A20;
struct Object_145148A20_1;
struct Object_145148A20_2;
struct Object_145148A20_3;
struct Object_145148A20_3
{
    void* _unk0x00[4];
};
struct Object_145148A20_2
{
    void* _unk0x00[3];
};
struct Object_145148A20_1
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_145148A20
{
    Object_145148A20_1* p00;                // 0x00
    char _unk0x08[0x1E0];
    unsigned char n1E8;                     // 0x1E8
};

bool sub_00000001451408C0(void*, void*, void*);   // 0x00000001451408C0
bool sub_00000001451480D0(void*, void*);   // 0x00000001451480D0
void* sub_000000014514CBE0(void*, void*);   // 0x000000014514CBE0
void* sub_000000014514D6A0(void*, void*, void*);   // 0x000000014514D6A0

// 0x0000000145148A20
void* sub_0000000145148A20(void* pArg1, void* pArg2, long long nArg3, long long nArg4, Object_145148A20* pArg5)
{
    Object_145148A20* pLocal1 = pArg5;
    if (!pLocal1)
        return nullptr;
    void* pLocal2 = &pLocal1->p00->nB0;
    Object_145148A20_2 tLocal3;
    void* pLocal4 = sub_000000014514D6A0(pLocal2, &tLocal3, &pLocal1->n1E8);
    void* pLocal5 = &pLocal1->p00->nB0;
    Object_145148A20_3 tLocal6;
    void* pLocal7 = sub_000000014514CBE0(pLocal5, &tLocal6);
    if (sub_00000001451480D0(pLocal4, pLocal7))
        return nullptr;
    nArg3 *= nArg4;
    if (sub_00000001451408C0(pArg2, (void*)nArg3, pLocal1))
        return (void*)nArg3;
    return nullptr;
}
