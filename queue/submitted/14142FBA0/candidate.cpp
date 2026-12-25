// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14142FBA0;
struct Object_14142FBA0_1;
struct ShaderManager;
struct Object_14142FBA0_1
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x10];
};
struct Object_14142FBA0
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x10];
};
struct ShaderManager
{
    void Update(void*);   // 0x0000000142B64E90
};

void* sub_000000014142FA30(int);   // 0x000000014142FA30
void* sub_000000014142FAC0(int);   // 0x000000014142FAC0
void* sub_0000000142B63A00();   // 0x0000000142B63A00
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x000000014142FBA0
unsigned char sub_000000014142FBA0()
{
    Object_14142FBA0 tLocal2;
    Object_14142FBA0_1 tLocal3;
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        tLocal3.ap00[nLocal1] = sub_000000014142FA30(nLocal1);
        tLocal2.ap00[nLocal1] = sub_000000014142FAC0(nLocal1);
    }
    ShaderManager* pLocal4 = (ShaderManager*)sub_0000000142B63A00();
    unsigned char* pLocal5 = sub_0000000142B78350();
    pLocal4->Update(pLocal5);
    for (int nLocal6 = 0; nLocal6 < 3; ++nLocal6)
    {
        if (tLocal3.ap00[nLocal6] != sub_000000014142FA30(nLocal6) || tLocal2.ap00[nLocal6] != sub_000000014142FAC0(nLocal6))
            return 1;
    }
    return 0;
}
